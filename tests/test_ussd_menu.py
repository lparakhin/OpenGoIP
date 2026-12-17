import unittest

from goipcontrol.ussd_sessions import menu_prompt


class MenuPromptTests(unittest.TestCase):
    def test_choice_lists_and_prompts(self):
        for text in (
            'МТС Сервис\r\n1>Счет\r\n2>Тарифы',
            '1. Balance 2. Services 0. Exit',
            '1 - 100 MB\n2 - 200 MB',
            'Тариф\n1) Подключить\n0) Отмена',
            '1 Счёт\n2 Тариф',
            '1:نعم\n2:لا',
            'Balance: 61.10\n0 - Back',
            'Баланс 5,60 руб.\n0>Назад',
            'Баланс 5,60 руб.\n0 Назад',
            'Введите номер телефона',
            'Для продолжения нажмите 1',
            'Выберите пункт меню:',
            'Reply with 1 to confirm',
            'Enter your PIN:',
            'Select an option',
        ):
            with self.subTest(text=text):
                self.assertTrue(menu_prompt(text))

    def test_final_text_and_numbers_are_not_options(self):
        for text in (
            '', 'OK', 'Услуга подключена', 'Balance:61,10r',
            'Баланс: 1.25 руб.\nДоступно 2.50 ГБ до 01.05.2027 12:30',
            '1.25 USD\n2.75 EUR', '12:30 20:40', '1-2 days',
            'Остатки\n1 ГБ\n2 минуты\n5 SMS',
            'Доступно 100 минут и 20 SMS. Для проверки наберите *100#',
            'Your balance is 1. Call 123 for help.',
            'Request sent. You will receive a reply by SMS.',
            'Платёж зачислен. Не отвечайте на это сообщение.',
        ):
            with self.subTest(text=text):
                self.assertFalse(menu_prompt(text))
