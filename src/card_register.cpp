#include "variable.hpp"
#include "card.hpp"
#include <iostream>

void pas_valid(int choice, int level_card) {
    int pass;
    std::cout << "введите пинкод(4 символа)" << std::endl;
    std::cin >> pass;
    if (1000 <= pass and pass <= 9999) {
        std::cout << "Ваш пароль ****" << std::endl;
        switch (choice) {
        case 1:
            Visa(level_card, pass);
            break;
        case 2:
            MasterCard(level_card, pass);
            break;
        case 3:
            Mir(level_card, pass);
            break;
        }
    }
    else {
        std::cout << "Вы дурак,Мисье" << std::endl;
        pas_valid(choice, level_card);
    }
}

void card_reg() {
    setlocale(LC_ALL, "russian");
    int choice;
    int level_card;
    std::cout << "Выберите вашу карту" << std::endl;
    std::cin >> choice;
    std::cout << "Выбериет какой уровень карты вы хотите?" << std::endl;
    std::cin >> level_card;
    pas_valid(choice, level_card);
}

