#include <iostream>
#include "card.hpp"
#include <cstdlib>

void Visa(int level_card, int pass) {
    switch (level_card) {
    case 1:
        std::cout << "Вы выбрали Standart VISA card, лимиты на снятие денежных средств в сутки: 6.000 USD" << std::endl;
        Visa_Standart(pass);
        break;
    case 2:
        std::cout << "Вы выбрали Gold VISA card, лимиты на снятие денежных средств в сутки: 12.000 USD" << std::endl;
        Visa_Gold(pass);
        break;
    case 3:
        std::cout << "Вы выбрали Platinum VISA card, лимиты на снятие денежных средств в сутки: Unlimited" << std::endl;
        Visa_Platinum(pass);
        break;
    }
}

void Mir(int level_card, int pass) {
    switch (level_card) {
    case 1:
        std::cout << "Вы выбрали Standart Mir card, лимиты на снятие денежных средств в сутки: 500.000 Rub" << std::endl;
        break;
    case 2:
        std::cout << "Вы выбрали Gold Mir card, лимиты на снятие денежных средств в сутки: 1.000.000 Rub" << std::endl;
        break;
    case 3:
        std::cout << "Вы выбрали Platinum Mir card, лимиты на снятие денежных средств в сутки: Неограниченно" << std::endl;
        break;
    }
}

void MasterCard(int level_card, int pass) {
    switch (level_card) {
    case 1:
        std::cout << "Вы выбрали Standart MasterCard card, лимиты на снятие денежных средств в сутки: 5.500 Euro" << std::endl;
        break;
    case 2:
        std::cout << "Вы выбрали Gold MasterCard card, лимиты на снятие денежных средств в сутки: 11.000 Euro" << std::endl;
        break;
    case 3:
        std::cout << "Вы выбрали Platinum MasterCard card, лимиты на снятие денежных средств в сутки: Unlimited" << std::endl;
        break;
    }
}