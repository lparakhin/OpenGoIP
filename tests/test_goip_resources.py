import unittest

from tools.goip_resources import samples


class GatewayResourceTests(unittest.TestCase):
    def test_numeric_fields_only_and_no_estimate_for_missing_available(self):
        lines = [b'MemTotal:    32768 kB', b'MemFree:   4096 kB', b'Cached: 1024 kB',
                 b' 101 admin private arguments', b'Buffers: 12 kB hidden']
        self.assertEqual(list(samples(lines)), ['MemTotal=32768 KiB', 'MemFree=4096 KiB', 'Cached=1024 KiB'])

    def test_gst_top_skips_first_screen_and_separates_io_wait(self):
        mem = b'\x1b[H\x1b[JMem: 9760K used, 163896K free, 0K shrd, 46541K buff, 1K cached\r\n'
        cpu = b'user 1.0% nice 0.0% sys 6.0% idle 90.0% io 3.0% irq 0.0% softirq 0.0%\r\n'
        self.assertEqual(list(samples([mem, cpu])), [])
        self.assertEqual(list(samples([mem, cpu, b'135 private process', mem, cpu, cpu])),
                         ['CPU busy=7.0%  I/O wait=3.0%  MemFree=163896 KiB'])
        self.assertEqual(list(samples([mem, cpu, mem, cpu.replace(b'90.0', b'190.0')])), [])
