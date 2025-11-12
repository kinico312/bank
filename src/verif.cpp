#include <iostream>
#include "card.hpp"
#include <string>

void verification() {
    const int MAX_ATTEMPTS = 3;
    int attempts = 0;

    while (attempts < MAX_ATTEMPTS) {
        int input_pin;
        std::cout << "Введите ваш PIN-код: ";
        std::cin >> input_pin;

        if (verify_pin(input_pin)) {
            std::cout << "Вы прошли проверку" << std::endl;
            return;
        }
        else {
            attempts++;
            std::cout << "Неверный PIN-код. Осталось попыток: " << (MAX_ATTEMPTS - attempts) << std::endl;
        }
    }

    std::cout << "Превышено количество попыток. Доступ запрещен." << std::endl;
    exit(0);
}