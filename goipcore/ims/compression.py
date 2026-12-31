"""Bounded SMS decompression, 3GPP TS 23.042 sections 5 and 6."""

from bisect import bisect_right
from dataclasses import dataclass
from operator import attrgetter

from . import compression_tables as tables


NEW7, NEW8, KEYWORD, GROUP0, GROUP1, ROW = 256, 257, 258, 259, 260, 266
MAX_INPUT = 255 * 140
MAX_OUTPUT = 255 * 160 * 2


class _Bits:
    """The footer can share the last data octet. Its spare bits have no fixed value."""

    def __init__(self, data):
        if not data:
            raise ValueError('Missing compression footer.')
        self.data = data
        self.pos = 0
        count = data[-1] & 7
        self.end = 8 * (len(data) - 1 - (count >= 6)) + count
        if self.end < 0:
            raise ValueError('Invalid compression footer.')

    def read(self, n=1):
        if self.pos + n > self.end:
            raise ValueError('Truncated compressed SMS.')
        value = 0
        for _ in range(n):
            value = (value << 1) | ((self.data[self.pos >> 3] >> (7 - self.pos % 8)) & 1)
            self.pos += 1
        return value


@dataclass(slots=True, eq=False)
class _Node:
    weight: int
    symbol: int | None
    children: tuple = ()
    parent: '_Node | None' = None
    index: int = 0


class _Tree:
    """Positions in the weight-ordered list keep their parent when subtrees swap."""

    def __init__(self, frequencies):
        self.seen = {symbol for symbol, _ in frequencies}
        self.build([_Node(weight, symbol) for symbol, weight in frequencies])

    def build(self, nodes):
        # Section 6.7.3. Insert after equal weights, preserving sibling order.
        i = 0
        while i + 1 < len(nodes):
            a, b = nodes[i:i+2]
            parent = _Node(a.weight + b.weight, None, (a, b))
            a.parent = b.parent = parent
            nodes.insert(bisect_right(nodes, parent.weight, key=attrgetter('weight')), parent)
            i += 2
        self.nodes = nodes
        for i, node in enumerate(nodes):
            node.index = i

    def add(self, symbol):
        if symbol in self.seen:
            raise ValueError('Repeated SMS literal.')
        self.seen.add(symbol)
        light = self.nodes[0]
        new = _Node(0, symbol, parent=light)
        old = _Node(light.weight, light.symbol, parent=light)
        light.children, light.symbol = (new, old), None
        self.nodes[:0] = [new, old]
        for i, node in enumerate(self.nodes):
            node.index = i
        return new

    def update(self, node):
        if self.nodes[-1].weight >= 0x8000:
            symbol = node.symbol
            self.build([_Node((leaf.weight + 1) // 2, leaf.symbol)
                        for leaf in self.nodes if not leaf.children])
            node = next(leaf for leaf in self.nodes if leaf.symbol == symbol)
        while node:
            i = node.index
            while i + 1 < len(self.nodes) and self.nodes[i+1].weight == node.weight:
                i += 1
            last = self.nodes[i]
            if last is not node:
                last.symbol, node.symbol = node.symbol, last.symbol
                last.children, node.children = node.children, last.children
                for child in last.children:
                    child.parent = last
                for child in node.children:
                    child.parent = node
            last.weight += 1
            node = last.parent

    def decode(self, bits):
        node = self.nodes[-1]
        while node.children:
            node = node.children[bits.read()]
        symbol = node.symbol
        if symbol in (NEW7, NEW8):
            symbol = bits.read(7) + (128 if symbol == NEW8 else 0)
            node = self.add(symbol)
        self.update(node)
        return symbol


def _header(data):
    if not 2 <= len(data) <= MAX_INPUT:
        raise ValueError('Invalid compressed SMS size.')
    first = data[0]
    language = (first >> 3) & 15
    fields = {}
    pos = 1
    while data[pos-1] & 128:
        if pos >= len(data) - 1:
            raise ValueError('Truncated compression header.')
        tag, value = (data[pos] >> 4) & 7, data[pos] & 15
        pos += 1
        if tag == 7 or tag == 0 and value:
            raise ValueError('Reserved compression parameter.')
        previous, shift = fields.get(tag, (0, 0))
        if shift >= 8:
            raise ValueError('Unsupported compression parameter size.')
        fields[tag] = (previous | (value << shift), shift + 4)
    params = {tag: value for tag, (value, _) in fields.items()}
    row = params.get(2)
    if language == 15:
        charset = params.get(1, 1)
        if charset > 3 or (row is not None and 1 in params) or any(params.get(t) for t in (3, 4, 5, 6)):
            raise ValueError('Unsupported compression parameter.')
        encoding = 'utf-16-be' if row is not None else ('binary', 'gsm7', 'cp437', 'cp850')[charset]
        # Annex R.5. Omit symbols that cannot occur for the selected character set.
        symbols = [NEW7] if encoding == 'gsm7' else [NEW8, NEW7]
        if row is not None:
            symbols.insert(0, ROW)
        return _Bits(data[pos:]), encoding, row, [(s, 1) for s in symbols], False

    # Annexes A and B. An initialization is valid only for its own character set.
    if (language not in (0, 1) or row is not None or params.get(1, 3-language) != 3-language
            or any(params.get(t, 0) > 1 for t in (3, 4, 5, 6))):
        raise ValueError('Unknown compression profile.')
    encoding = 'cp437' if language else 'cp850'
    groups = first & 1 and params.get(6, 1)
    words = first & 2 and params.get(4, 0)
    punctuation = first & 4 and params.get(5, language)
    if params.get(3, 1):
        if language:
            table = tables.ENGLISH_GROUPS if groups else tables.ENGLISH
        else:
            table = tables.GERMAN_GROUPS if groups else tables.GERMAN
    else:
        symbols = [GROUP1, GROUP0] if groups else []
        table = [(s, 1) for s in symbols + [KEYWORD, NEW8, NEW7]]
    frequencies = [(s, w) for s, w in table if s != ROW and (s != KEYWORD or words)]
    return _Bits(data[pos:]), encoding, row, frequencies, punctuation


def _keyword(bits, encoding):
    # Table 17. Both dictionaries use match options 94 and threshold 4.
    case = 0 if not bits.read() else 1 + bits.read()
    english = encoding == 'cp437'
    word = (tables.ENGLISH_WORDS if english else tables.GERMAN_WORDS)[bits.read(7)]
    prefix = b' ' if bits.read() else b''
    if bits.read():
        width = (6 if english else 4) if bits.read() else 3
        size = 6 + bits.read(width)
        if size > len(word):
            raise ValueError('Invalid partial keyword.')
        word = word[:size]
    if case:
        word = word.upper() if case == 1 else word.capitalize()
    return prefix + word.encode(encoding)


# The reverse folds for groups 1 and 2. Unmapped symbols pass through.
_LOWER = b'abcdefghijklmnopqrstuvwxyz'
_FOLD = {
    'cp437': (bytes.maketrans(_LOWER, _LOWER.upper()),
              bytes.maketrans(_LOWER + b'",?', b'1:350#872;6[9*&4%/\x9c()!+-=<\x0c>]')),
    'cp850': (bytes.maketrans(_LOWER + b'$', _LOWER.upper() + b'#'),
              bytes.maketrans(_LOWER + b'"$', b"-)951/+32<#6*0'&$47:8%(=;>\x0c#")),
}


def _punctuate(source, encoding):
    output = bytearray()
    for i, char in enumerate(source):
        if i == 0 or source[i-1] in b'.!?\r\n':
            char = bytes([char]).upper()[0]
        if i and source[i-1] in b'.!?,:;' and char not in b'0123456789':
            output.append(32)
        if encoding == 'cp437' and char == 105 and output[-1:] == b' ' and source[i+1:i+2] == b' ':
            char = 73
        output.append(char)
    if source and source[-1] not in b'!?\n\r':
        output.append(46)
    return bytes(output)


def decompress(data: bytes) -> tuple[str, bytes]:
    """Return the compression alphabet and unpacked character data."""
    bits, encoding, row, frequencies, punctuation = _header(data)
    tree = _Tree(frequencies)
    output = bytearray()
    group = 0
    while bits.pos < bits.end:
        symbol = tree.decode(bits)
        if symbol == ROW:
            row = bits.read(8)
        elif symbol in (GROUP0, GROUP1):
            group = (2, 2, 1)[group] if symbol == GROUP0 else (1, 0, 0)[group]
        elif symbol == KEYWORD:
            output.extend(_keyword(bits, encoding))
        else:
            if row is not None:
                output.append(row)
            output.append(_FOLD[encoding][group-1][symbol] if group else symbol)
        if len(output) > MAX_OUTPUT:
            raise ValueError('SMS output exceeds the size limit.')
    if bits.end and symbol in (ROW, GROUP0, GROUP1):
        raise ValueError('Missing compressed character.')
    result = _punctuate(output, encoding) if punctuation else bytes(output)
    if len(result) > MAX_OUTPUT:
        raise ValueError('SMS output exceeds the size limit.')
    return encoding, result
