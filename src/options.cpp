#include <iostream>
#include "card.hpp"
#include <string>

void options() {
    int x;//map
    std::cout << "Выберите что вы хотите сделать:" << std::endl
        << "1) Посмотреть информацию о карте" << std::endl
        << "2) Пополнить баланс" << std::endl
        << "3) Снять средства с карты" << std::endl
        << "4) Конвертировать валюту" << std::endl
        << "5) Сменить PIN-код" << std::endl
        << "6) История операций" << std::endl
        << "7) Пропустить 1 день" << std::endl
        << "8) Выйти из приложения" << std::endl;

    std::cin >> x;

    switch (x) {
    case 1:
        my_card.displayInfo();
        break;
    case 2:
        my_card.deposit();
        break;
    case 3:
        my_card.withdraw();
        break;
    case 4:
        convert_currency();
        break;
    case 5:
        change_pin();
        break;
    case 6:
        show_history();
        break;
    case 7:
        skip();
        break;
    case 8:
        exit(0);
    default:
        std::cout << "Неверный выбор" << std::endl;
    }
}