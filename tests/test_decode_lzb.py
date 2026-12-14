import importlib.util
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / "tools" / "re" / "decode_lzb.py"


def load_module():
    spec = importlib.util.spec_from_file_location("decode_lzb", SCRIPT)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class DecodeLzbTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.mod = load_module()

    def test_literals_and_escape(self):
        data = b"AB" + b"\xd4\x00" + b"C"
        self.assertEqual(self.mod.decode_lzb(data), b"AB\xd4C")

    def test_backreference(self):
        prefix = b"0123456789abcdef"
        # offset 16, length 4: big-endian v = 0x103 -> b1=1, b2=3
        data = prefix + b"\xd4\x01\x03"
        self.assertEqual(self.mod.decode_lzb(data), prefix + b"0123")

    def test_bad_offset(self):
        with self.assertRaises(ValueError):
            self.mod.decode_lzb(b"\xd4\x01\x03")


if __name__ == "__main__":
    unittest.main()
