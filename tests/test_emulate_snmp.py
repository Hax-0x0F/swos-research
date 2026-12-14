import importlib.util
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
RE_DIR = ROOT / "tools" / "re"
IMAGE = ROOT / "swos-css326-2.20.bin"


def load_module(name: str, path: Path):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@unittest.skipIf(importlib.util.find_spec("unicorn") is None, "unicorn not installed")
@unittest.skipUnless(IMAGE.exists(), "firmware image is local and gitignored")
class SnmpOverflowEmulatorTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.poc = load_module("snmp_overflow_poc", RE_DIR / "snmp_overflow_poc.py")
        cls.emu = load_module("emulate_snmp", RE_DIR / "emulate_snmp.py")

    def test_slot_0_overflow(self):
        payload, _ = self.poc.build_request()
        result = self.emu.emulate(payload, slot=0)
        self.assertTrue(result["ok"], result)
        self.assertEqual(result["tx_slot"], 0)
        self.assertEqual(result["send_len"], 1661)
        self.assertEqual(result["overflow_count"], 175)
        self.assertEqual(result["overflow_lo"], 0x40061F00)
        self.assertEqual(result["overflow_hi"], 0x40061FAF)
        self.assertEqual(result["tx_desc_len"], 1715)
        self.assertEqual(result["dma_overread"], 179)
        self.assertEqual(result["overflow_first"][0][2], 0x52)
        self.assertEqual(result["overflow_last"][-1][2], 0x00)

    def test_slot_0_corrupts_queued_next_slot(self):
        payload, _ = self.poc.build_request()
        result = self.emu.emulate(payload, slot=0, queued_next=True)
        self.assertTrue(result["ok"], result)
        self.assertEqual(result["target_base"], 0x40061F00)
        self.assertEqual(result["target_changed_count"], 175)
        self.assertEqual(result["target_changed_lo"], 0)
        self.assertEqual(result["target_changed_hi"], 175)

    def test_slot_7_reaches_console_ring(self):
        payload, _ = self.poc.build_request()
        result = self.emu.emulate(payload, slot=7)
        self.assertTrue(result["ok"], result)
        self.assertEqual(result["tx_slot"], 7)
        self.assertEqual(result["overflow_lo"], 0x40064900)
        self.assertEqual(result["overflow_hi"], 0x400649AF)


if __name__ == "__main__":
    unittest.main()
