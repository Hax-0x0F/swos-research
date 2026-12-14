/**
 * Baseline checks for the pi coding agent. Managed by the baseline: do not edit.
 *
 * Claude Code runs the same checks through the hooks in .claude/settings.json:
 * - session start: tell the user what is not set up (Git hooks, required skills);
 * - before edit and write: refuse files the baseline manages;
 * - after edit and write: lint the Markdown and the AGENTS.md block, and report problems to the agent.
 *
 * Pi loads project extensions only after the user trusts the project (/trust).
 */
import { resolve } from "node:path";
import type { ExtensionAPI } from "@earendil-works/pi-coding-agent";

const EDIT_TOOLS = new Set(["edit", "write"]);
const TIMEOUT_MS = 60_000;

export default function (pi: ExtensionAPI) {
	let root: string | undefined;
	let notice = "";

	const hook = (args: string[], signal?: AbortSignal) =>
		pi.exec("python3", ["-I", resolve(root ?? ".", ".baseline/agent_hook.py"), ...args], {
			cwd: root,
			signal,
			timeout: TIMEOUT_MS,
		});

	const editedPath = (input: unknown, cwd: string) => {
		const path = (input as { path?: unknown } | undefined)?.path;
		return typeof path === "string" && path ? resolve(cwd, path) : undefined;
	};

	pi.on("session_start", async (_event, ctx) => {
		const top = await pi.exec("git", ["rev-parse", "--show-toplevel"], { cwd: ctx.cwd, timeout: TIMEOUT_MS });
		root = top.code === 0 ? top.stdout.trim() : ctx.cwd;
		const out = await hook(["session-start", "--agent", "pi"]);
		notice = out.code === 0 ? out.stdout.trim() : "";
		if (notice && ctx.hasUI) ctx.ui.notify(notice, "warning");
	});

	// The session-start notice reaches the model once, with the first prompt.
	pi.on("before_agent_start", async (event) => {
		if (!notice || event.messageType !== "user") return undefined;
		const content = notice;
		notice = "";
		return { message: { customType: "baseline", content, display: false } };
	});

	pi.on("tool_call", async (event, ctx) => {
		if (!root || !EDIT_TOOLS.has(event.toolName)) return undefined;
		const path = editedPath(event.input, ctx.cwd);
		if (!path) return undefined;
		const out = await hook(["pre-edit", path], ctx.signal);
		if (out.code === 2) return { block: true, reason: out.stderr.trim() };
		return undefined;
	});

	pi.on("tool_result", async (event, ctx) => {
		if (!root || event.isError || !EDIT_TOOLS.has(event.toolName)) return undefined;
		const path = editedPath(event.input, ctx.cwd);
		if (!path) return undefined;
		const out = await hook(["post-edit", path], ctx.signal);
		if (out.code !== 2) return undefined;
		const text = `Baseline check failed after this edit. Fix it before you go on:\n${out.stderr.trim()}`;
		return { content: [...event.content, { type: "text" as const, text }], isError: true };
	});
}
