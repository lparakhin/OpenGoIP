"""3GPP TS 23.042 text profiles. Entry order and trailing spaces are significant."""

GERMAN_WORDS = (
    'abend', 'abholen', 'alles ', 'angekommen', 'angerufen', 'anrufen', 'antwort', 'anzahl',
    'arbeit', 'auch ', 'bekommen', 'bescheid', 'besser', 'bitte', 'brauche', 'dabei', 'damit ',
    'danke', 'dann ', 'dienstag', 'doch ', 'donnerstag', 'dringend', 'eigentlich', 'einfach',
    'einmal', 'empfang', 'endlich', 'erfolgreich', 'eroffnung', 'erhalten', 'erreichbar',
    'essen', 'etwas ', 'fahren', 'feierabend', 'fertig', 'freitag', 'freund', 'gegen', 'gehen',
    'geht ', 'gerade', 'gespräch', 'gestern', 'glaube', 'gleich', 'grüsse', 'guten', 'haben',
    'hallo ', 'heute ', 'hoffentlich ', 'immer ', 'jetzt ', 'kaufen', 'können', 'komme',
    'konnte', 'konto', 'lange', 'langsam', 'lassen', 'laufen', 'leider ', 'letzte', 'liebe',
    'machen', 'macht', 'melden', 'mittag', 'mittwoch', 'montag', 'morgen', 'nachher',
    'nachmittag', 'nachricht', 'nacht', 'natürlich', 'nicht', 'nummer', 'nutzung', 'pause',
    'problem', 'rückruf', 'rechnung', 'reden', 'richtig', 'sagen', 'samstag', 'schlafen',
    'schlecht', 'schnell', 'schon ', 'schön', 'schreib', 'schule', 'sehen', 'sicher', 'sofort',
    'sonntag', 'sonst', 'später', 'stunde', 'telefon', 'termin', 'total', 'treffen', 'trinken',
    'unterwegs ', 'urlaub', 'vergessen', 'versuch', 'vielleicht ', 'wahrscheinlich', 'wann ',
    'warum ', 'wegen ', 'wenn ', 'werden', 'wichtig', 'wieder', 'wirklich', 'wissen', 'woche',
    'wochenende', 'zurück', 'zusammen',
)

GERMAN = (
    (266, 1), (113, 1), (120, 1), (121, 1), (106, 1), (118, 1), (112, 1), (257, 2), (122, 2),
    (46, 3), (107, 3), (102, 3), (119, 3), (258, 4), (98, 4), (103, 4), (111, 5), (109, 6),
    (108, 6), (117, 7), (99, 7), (100, 7), (256, 9), (114, 9), (116, 9), (115, 10), (104, 10),
    (97, 12), (105, 13), (110, 14), (101, 21), (32, 32),
)

GERMAN_GROUPS = (
    (266, 1), (113, 1), (120, 1), (121, 1), (106, 1), (118, 1), (112, 1), (257, 2), (122, 2),
    (259, 2), (46, 3), (107, 3), (102, 3), (119, 3), (258, 4), (260, 4), (98, 4), (103, 4),
    (111, 5), (109, 6), (108, 6), (117, 7), (99, 7), (100, 7), (256, 9), (114, 9), (116, 9),
    (115, 10), (104, 10), (97, 12), (105, 13), (110, 14), (101, 21), (32, 32),
)

ENGLISH_WORDS = (
    'about', 'afternoon', 'again', 'agenda', 'agreed', 'and ', 'appointment', 'are ', 'arrange',
    'arrive', 'attend', 'available', 'away', 'because', 'before', 'benefit', 'business', 'but ',
    'call', "can't ", 'cancel', 'commit', 'company', 'complete', 'confirm', 'contact',
    'convenient', 'could', 'deliver', 'demand', 'department', 'dinner', 'discuss', "don't ",
    'exist', 'flight', 'for ', 'forward', 'friday', 'from ', 'going', 'goodbye', 'hardware',
    'have ', 'hear', 'hello', 'help', 'home', 'hotel', 'how ', 'immediate', 'important',
    'information', 'its ', 'later', 'letter', 'machine', 'make ', 'manage', 'meeting',
    'message', 'mobile', 'monday', 'morning', 'need ', 'office', 'other', 'passed', 'personal',
    'phone', 'please', 'possible', 'post', 'postpone', 'price', 'priority', 'product',
    'project', 'quick', 'receive', 'reference', 'regards', 'remember', 'return', 'ring',
    'saturday', 'send', 'service', 'should', 'since', 'software', 'soon', 'speak', 'still',
    'subject', 'success', 'sunday', 'talk', 'telephone', 'thank', 'that', 'the ', 'them ',
    'there', 'they ', 'think', 'this', 'thursday', 'today', 'tomorrow', 'tonight', 'total',
    'travel', 'tuesday', 'until ', 'update', 'urgent', 'using', 'want', 'wednesday', 'weekend',
    'welcome', 'when ', 'where ', 'will', 'would', 'yesterday', 'you ',
)

ENGLISH = (
    (266, 1), (122, 1), (258, 1), (113, 1), (106, 3), (120, 3), (256, 3), (257, 3), (118, 8),
    (119, 10), (98, 10), (121, 11), (102, 11), (117, 12), (46, 14), (109, 16), (103, 17),
    (107, 17), (104, 18), (100, 24), (112, 29), (99, 29), (105, 30), (114, 38), (108, 38),
    (115, 40), (110, 48), (116, 50), (111, 55), (32, 60), (97, 66), (101, 79),
)

ENGLISH_GROUPS = (
    (266, 1), (260, 1), (122, 1), (258, 1), (113, 2), (106, 3), (120, 3), (256, 3), (257, 3),
    (118, 8), (119, 10), (98, 10), (259, 10), (121, 11), (102, 13), (117, 13), (46, 15),
    (109, 17), (103, 17), (107, 19), (104, 20), (100, 26), (112, 30), (99, 30), (105, 31),
    (114, 40), (108, 40), (115, 45), (110, 50), (116, 53), (111, 54), (32, 58), (97, 64),
    (101, 77),
)
