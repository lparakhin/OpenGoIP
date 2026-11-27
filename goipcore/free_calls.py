"""Extract possible free voice numbers from supported roaming SMS text."""

import re
import unicodedata

from .subscription import destination


_NUMBER = r'\+[1-9][0-9]*(?:[ .-][0-9]+|[ -]?\([0-9]+\))*'
_NUMBERS = rf'{_NUMBER}(?:\s*(?:,|\bor\b|\bили\b)\s*{_NUMBER}){{0,3}}'
_ROAMING = re.compile(r'\b(?:welcome|roaming|добро пожаловать|роуминг[а-я]*|за границей)\b', re.I)
_OFFERS = (
    re.compile(rf'\b(?:call|dial)\s+({_NUMBERS})\s+(?:for free|free of charge|toll[- ]free)'
               r'(?=$|[.,!?;)]|\s+(?:when|while|from|in|on)\b)', re.I),
    re.compile(rf'\b(?:по бесплатному номеру|бесплатный номер(?: телефона)?|звоните бесплатно по номеру)'
               rf'\s*[:–—-]?\s*({_NUMBERS})(?![0-9+*#()\w-])', re.I),
)


def welcome_numbers(text):
    """Return normalized numbers in message order for review, with no tariff inference."""
    if not isinstance(text, str) or len(text) > 3000:
        return ()
    normalized = ' '.join(unicodedata.normalize('NFKC', text).split())
    if not _ROAMING.search(normalized):
        return ()
    offers = sorted((match.start(), match[1]) for pattern in _OFFERS for match in pattern.finditer(normalized))
    numbers = {}
    for _, offer in offers:
        for match in re.finditer(_NUMBER, offer):
            try:
                number = destination('+' + re.sub(r'[^0-9]', '', match[0]))
            except ValueError:
                continue
            numbers[number] = None
    return tuple(numbers)[:8]
