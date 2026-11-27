import unittest

from goipcore.free_calls import welcome_numbers


MTN_WELCOME = (
    'Yello! Need assistance when roaming? Call +2783135 or +27831350000 for free. '
    'Facebook: MTN South Africa.X:MTNza'
)
MTS_WELCOME = (
    'Добро пожаловать в Объединенные Арабские Эмираты. Можете не беспокоиться о поиске WI-FI, '
    'ведь у вас подключена опция «БИТ за границей».\n'
    'Вы получаете 500 Мб с оплатой 450 руб. только за день выхода в интернет за границей. '
    'Инфо *111*2222# или mts.ru/bzg (трафик бесплатный).\n'
    'Если у вас остались вопросы, ответим по бесплатному номеру +74957660166'
)


class FreeCallParserTests(unittest.TestCase):
    def test_explicit_free_voice_offers_in_both_welcome_messages(self):
        self.assertEqual(welcome_numbers(MTN_WELCOME), ('+2783135', '+27831350000'))
        self.assertEqual(welcome_numbers(MTS_WELCOME), ('+74957660166',))
        self.assertEqual(welcome_numbers('Welcome. Dial +27 83 135-0000 free of charge.'), ('+27831350000',))
        self.assertEqual(welcome_numbers('Добро пожаловать. Бесплатный номер: +7 (495) 766-01-66.'), ('+74957660166',))

    def test_unrelated_numbers_and_ussd_are_not_voice_offers(self):
        for text in ('Call +2783135 for free.', 'Welcome. Call +2783135 for free data.',
                     'Welcome. Dial *111*2222# for free.', 'Welcome. +27831350000. Your first SMS is free.',
                     'Welcome. Dial +2783135000000000000 for free.',
                     'Добро пожаловать. Бесплатный трафик на 500 МБ. Звонки +74957660166 по тарифу.'):
            self.assertEqual(welcome_numbers(text), (), text)
