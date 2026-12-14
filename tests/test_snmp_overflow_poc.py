import importlib.util
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
POC_TOOL = ROOT / "tools" / "re" / "snmp_overflow_poc.py"


def load_poc_module():
    spec = importlib.util.spec_from_file_location("snmp_overflow_poc", POC_TOOL)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


class SnmpOverflowPocTests(unittest.TestCase):
    def test_accounting_and_payload_length(self):
        poc = load_poc_module()
        payload, meta = poc.build_request()
        self.assertEqual(len(payload), 842)
        self.assertEqual(meta["used_before_final"], 1400)
        self.assertEqual(meta["used_total"], 1661)
        self.assertEqual(meta["overflow_bytes"], 175)
        self.assertEqual(meta["n_varbinds"], 40)
        self.assertTrue(payload.startswith(b"\x30\x82\x03\x46"))
        self.assertTrue(payload.endswith(b"\x05\x00"))
        # sysName.0 (1.3.6.1.2.1.1.5.0), not sysContact.0.
        self.assertIn(b"\x06\x08\x2b\x06\x01\x02\x01\x01\x05\x00", payload)
        self.assertNotIn(b"\x06\x08\x2b\x06\x01\x02\x01\x01\x04\x00", payload)

    def test_unknown_oid_request_is_255_bytes(self):
        poc = load_poc_module()
        payload, _ = poc.build_request()
        # The final varbind carries an OID TLV with long-form length 0x81 0xff.
        self.assertIn(b"\x06\x81\xff", payload)
        self.assertIn(b"\x30\x82\x01\x04", payload)


if __name__ == "__main__":
    unittest.main()
