"""Offline wire checks against the four public smartoptimus/als request vectors."""
from hashlib import sha256
from struct import pack
from unittest import TestCase
from unittest.mock import patch

from goipcore import wloc


def number(tag, n):
    return wloc.varint(tag * 8) + wloc.varint(n & ((1 << 64) - 1))


def station(cell, lat=-4412345678, lon=11789012345, accuracy=42, tag=1, plmn=2):
    location = number(1, lat) + number(2, lon) + number(3, accuracy)
    return wloc.message(tag, number(1, 262) + number(2, plmn) + number(3, cell)
                        + number(4, 350) + wloc.message(5, location))


def frame(*parts):
    body = b''.join(parts)
    return pack('!II', 1, len(body)) + body


GSM = wloc.Cell('GSM', '26202', 350, 9761)


class WlocTests(TestCase):
    def test_wire_vectors(self):
        for cell, expected in [
            (GSM, 'daa5bb890a8e5f927419f89cdb4cf4c5a89764a7449a47bb8e1a207be1dcb21e'),
            (wloc.Cell('UMTS','25020',27811,3302913), '83294cc7ce1b842742d95447c26e13d6d729cb3b6cfc0fe11b68a0254aad4c01'),
            (wloc.Cell('LTE','26201',18000,27086850), '737ae4d46f6dc45f87dcb11938c30beaab0d743844f6114cc539029fc5bfdad7'),
            (wloc.Cell('NR','23410',149792,231735821), 'c5188b5269b89edb9a4fb1708fe3f476ad9dd2f0d0ad9dc200eae21d4c5f67bd'),
        ]:
            self.assertEqual(sha256(wloc.request(cell)).hexdigest(), expected)
        for args in [('GSM','26202',1,65536), ('NR','26202',1,1<<36), ('LTE','26202',65536,1),
                     ('GSM','MTS',1,1), ('GSM','00000',0,0), ('unknown','26202',1,1)]:
            with self.assertRaises(ValueError):
                wloc.Cell(*args)

    def test_match_exact_tuple_before_area_or_neighbours(self):
        other = b'\0\1' + frame(station(1), station(9761, plmn=3), station(9761, tag=22), b'\x79'+bytes(8))
        self.assertEqual(wloc.response(GSM, other).status, 'missing')
        self.assertEqual(wloc.response(GSM, other+frame(station(9761,accuracy=-1))).status, 'no_location')
        area = other + frame(station(-1,accuracy=5000))
        self.assertEqual(wloc.response(GSM, area).status, 'area')
        self.assertEqual(wloc.response(GSM, area + frame(station(9761))),
                         wloc.Result('cell', -44.12345678, 117.89012345, 42))
        lte = wloc.Cell('LTE','26202',350,9761)
        self.assertEqual(wloc.response(lte, b'\0\1'+frame(station(0xffffffff,tag=22))).status, 'area')
        self.assertEqual(wloc.response(lte, b'\0\1'+frame(station((1<<32)+9761,tag=22))).status, 'missing')
        for bad in [station(9761,lat=91*10**8), station(9761,lon=-181*10**8)]:
            self.assertEqual(wloc.response(GSM, b'\0\1'+frame(bad)).status,'no_location')

    def test_reject_invalid_lengths_and_trailing_data(self):
        for data in [b'\0\1', b'\0\1'+frame(b'\x0a\x02\x01'), b'\0\1'+frame(b'\xff'*11),
                     b'\0\1'+frame(station(9761))+b'\x01', b'\0\1'+pack('!II',1,0xffffffff)]:
            with self.assertRaises(ValueError):
                wloc.response(GSM,data)

    def test_fixed_endpoint_and_binary_body(self):
        with patch.object(wloc,'build_opener') as opener:
            send = opener.return_value.open
            reply = send.return_value.__enter__.return_value
            reply.status = 200
            reply.read.return_value = b'\0\1'+frame(station(9761))
            self.assertEqual(wloc.lookup(GSM).status,'cell')
            request, = send.call_args.args
            self.assertEqual(request.full_url,'https://gs-loc.apple.com/clls/wloc')
            self.assertEqual(request.data,wloc.request(GSM))
            self.assertEqual(request.get_method(),'POST')
            reply.status = 503
            self.assertEqual(wloc.lookup(GSM).status,'http_error')
