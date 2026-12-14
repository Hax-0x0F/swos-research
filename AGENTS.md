# AGENTS.md

Instructions for every coding agent and person working in this repo. `CLAUDE.md` only imports this file.

## Project

**swos**: Static security research on MikroTik SwOS 2.20 firmware for CSS326-24G-2S+.

- Guiding principle: static analysis first; every claim names the address, file or experiment behind it.
- Start at [docs/roadmap.md](docs/roadmap.md). Decisions: [docs/adr/](docs/adr/). Findings: [docs/findings/](docs/findings/).
- Tracker: GitHub issues of `Hax-0x0F/swos-research` (`gh issue list`).
- herdr prefix: `swos-`
- Checks: `scripts/check.sh` (`--fast` for the quick steps). Narrow tests: `python3 -I -m unittest discover -s tests`.
- User-facing strings: none; notes and tool output are English.

## Layout

```text
docs/       roadmap, ADRs, findings, research notes
tools/re/   analysis scripts and Ghidra helpers
scripts/    entry points, run locally and by CI
.baseline/  managed checks (do not edit)
artifacts/  local decompiler output and generated data (gitignored)
work/       local analysis scratch (gitignored)
```

## Project rules

Only what the baseline below does not say and an agent cannot learn from the code.

- The firmware image `swos-css326-2.20.bin` and `artifacts/` stay local and gitignored; do not commit them.
- Record firmware claims in `docs/` with module address or script path as evidence.
- Static analysis only; running the image or touching a device needs the user's approval.

<!-- baseline:begin (managed: do not edit; see .baseline.json) -->
## Baseline rules

Shared rules from `.baseline.json`, checked by `.baseline/`. A project rule that differs goes in the project section above and links its ADR.

### Reading order

1. `handoff/HANDOFF.md`, if it exists and you are the coordinator. Task agents never read `handoff/`.
2. `docs/roadmap.md`, then the tracker (see Tracker).
3. Only the ADRs, findings and component READMEs the task needs.

Look a term up with `python3 -I .baseline/check_repo.py --term <word>`.

### Where knowledge lives

| Knowledge | Home |
|---|---|
| What comes next, and whether it is done | the tracker |
| Direction, current themes, non-goals | `docs/roadmap.md`, at most 40 lines, no task lists |
| A decision | `docs/adr/NNNN-title.md` with Status and Date; superseded, never deleted |
| What a component does, how to run it, its limits | the component's `README.md` |
| A finding about an area | `docs/findings/<area>.md`: one heading per finding, with evidence and confidence |
| A procedure an agent repeats | a skill in `.claude/skills/` |

- A change updates its docs in the same commit. Delete a doc that stops being true; Git keeps the history.
- An ADR with status `proposed` is not a decision. Only the user accepts it.

### Writing

- Everything in the repo is in English. The project section names the languages of user-facing strings.
- Short sentences and plain words. No filler, hype, emoji or exclamation marks. State what was observed and where.
- An unchecked cause or limit is a hypothesis: say so, or check it first.
- No personal details or secrets in the repo.
- Prose in the repo goes through the `write-docs` skill.

### Glossary and sources

- `docs/glossary.md`, or the pages it links, names each idea once. Use its terms in docs, code and interface text, and add a term there, on the page for its area if there are pages, before you use a new one. A term marked undecided waits for the user, and so does removing an Avoid word.
- Facts about tools come from current vendor docs (Markdown or `llms.txt` first), tested on the version in use. Record page, date and version.

### Git

- Conventional Commits, imperative, at most 72 characters; the commit-msg hook checks them.
- No AI attribution in commits, pull requests or files: no co-author trailers, footers or session links; the hooks check it.
- Trunk-based: `main` is always green. Short branches `feat/…`, `fix/…`, `docs/…`; squash or rebase, no merge commits.
- Commit only on your task's branch. Push, merge, tag or release only when the user asks.

### Checks

- `scripts/check.sh` runs every check, locally and in CI. Run narrow tests while you work, `--fast` before each commit and the full check before your last commit.
- Fix what a check finds. Do not turn a rule off; an exception carries its reason next to it.
- After three failed attempts to fix the same check, stop and report what you tried: the approach is probably wrong.
- Build warnings are bugs: fix them in the change that adds them. Never skip a flaky test, slow it with sleeps or retry it until it passes; find the cause, or delete the test and say why in the commit body.

### Sessions and handoff

- Work whose output you need only as a summary goes to a subagent: `Explore` (haiku) for searches, logs and test output.

`handoff/` in the main checkout holds private notes between sessions; Git ignores it. `HANDOFF.md` holds state, agreements and next steps, `lab.md` local test data and hosts. Older entries move to `log-YYYY-MM-DD.md`. Check live state before acting on a note. No secrets, even here.

### Knowledge base

- Notes live in `docs/`, code in `tools/` and raw material in `data/`. `docs/README.md` links every note.
- A claim counts as verified only when it links to evidence: a file in `data/`, an address, a log line or an experiment note.
- A hypothesis stays in its topic note, phrased as one, followed by an `[unverified](…/open-questions.md#anchor)` link. `docs/open-questions.md` says what would settle it.
- An idea that was tested and failed moves to `docs/dead-ends.md` and out of the topic note.
- Experiments go in `docs/experiments/YYYY-MM-DD-short-name.md`: question, method, result and links to the data.
- `docs/sources.md` lists each source with the date it was checked and the version it describes.
- Raw data with personal details (captures, recordings, serial numbers) stays out of Git and out of issues.
- No version numbers. Tag only what is published.

### Reverse engineering

- Clean room: notes describe behaviour, data formats and algorithms in our own words. Never paste decompiled or disassembled code into notes or into the product.
- Each finding carries its evidence (module and address, sample file or test) and a confidence: confirmed, likely or unknown. Leave a name unknown rather than guess it.
- Analysis is static unless the user approves running the original.
- Disassembler projects, decompiler output and binaries stay in `work/` of the main checkout, which Git ignores. Tools that reject paths with dot-directories, such as herdr worktrees, use that copy.
- Analysis scripts are tracked in `tools/re/`.
- Query the disassembler through an MCP server when one is installed (headless `pyghidra-mcp` suits task worktrees) instead of pasting decompiler output into the conversation.

### Hosting: GitHub repository

- Git, CI and releases are on GitHub (`gh`). CI runs `scripts/check.sh` from `.github/workflows/`.
- The repo may become public: no private hosts, addresses, paths, names or emails. `.baseline/check_repo.py` checks this.

### Tracker: issues

- The tracker is this repo's issues: `tea issues ls` on Gitea, `gh issue list` on GitHub. One issue per deliverable, with a "done when", and sub-issues or dependencies for its parts and order. A milestone per phase and labels `status/*`, `prio/*`, `type/*`.
- Only the coordinator edits issues. A task agent gets the issue number and what it needs from the issue in its brief.
<!-- baseline:end -->
