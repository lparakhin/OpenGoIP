"""Compare the decoder with the electronic supplement to ETSI TS 123 042 V17.0.0."""

import argparse
from hashlib import sha256
from io import BytesIO
from pathlib import Path
import sys
from zipfile import ZipFile

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from goipcore.ims.compression import decompress


ARCHIVE = '0dadba991e87a7114c5d7c95fe8aee873ff9050efcc1d000d176e57f1b001bfe'


def check_vectors(name, stream):
    for test in range(1, 20):
        # 0342VECT.TXT section 5. The compressed input (ES) and raw decoder
        # output (DS) use the selected alphabet, before display conversion.
        header = stream.read(26)
        if header[:4] != b'<VS>' or int.from_bytes(header[4:8], 'little') != test:
            raise ValueError(f'Unexpected header in {name}, case {test}.')
        values = {}
        for tag in (b'<NS>', b'<CS>', b'<ES>', b'<DS>', b'<FS>'):
            if stream.read(4) != tag:
                raise ValueError(f'Unexpected stream in {name}, case {test}.')
            size = int.from_bytes(stream.read(4), 'little')
            values[tag] = stream.read(size)
        if decompress(values[b'<ES>'])[1] != values[b'<DS>']:
            raise ValueError(f'Decoder mismatch in {name}, case {test}.')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('archive', type=Path, help='Original ts_123042v170000p0.zip from ETSI')
    args = parser.parse_args()
    with args.archive.open('rb') as source:
        data = source.read(200_000)
    if sha256(data).hexdigest() != ARCHIVE:
        parser.error('Expected the original ETSI TS 123 042 V17.0.0 test archive.')
    for member in ('23042_test-vectors.zip', '0342-711 testvectors.zip'):
        with ZipFile(BytesIO(data)) as archive:
            data = archive.read(member)
    with ZipFile(BytesIO(data)) as archive:
        files = [name for name in archive.namelist() if name.endswith('.VEC')]
        for name in files:
            check_vectors(name, BytesIO(archive.read(name)))
    print(f'{len(files) * 19} compressed streams matched the ETSI output byte for byte.')


if __name__ == '__main__':
    main()
