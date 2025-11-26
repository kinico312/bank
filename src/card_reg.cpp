#include "variable.hpp"
#include "card.hpp"
#include <iostream>

void pas_valid(int choice, int level_card) {
    std::string input;

    while (true) {
        std::cout << "введите пинкод(4 символа)" << std::endl;
        std::cin >> input;

        if (!input.empty() && input[0] == '-') {
            std::cout << "Ошибка: Пинкод не может быть отрицательным!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        if (input.length() != 4) {
            std::cout << "Ошибка: Пинкод должен содержать ровно 4 символа!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        bool all_digits = true;
        for (char c : input) {
            if (!std::isdigit(c)) {
                all_digits = false;
                break;
            }
        }

        if (all_digits) {
            int pass = std::stoi(input);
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
            return;
        }
        else {
            std::cout << "Ошибка: Пинкод должен содержать только цифры!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

void card_reg() {
    setlocale(LC_ALL, "russian");
    int choice, level_card;
    std::cout << "Выберите вашу карту" << std::endl;
    std::cout << "1: Visa" << std::endl;
    std::cout << "2: MasterCard" << std::endl;
    std::cout << "3: Mir" << std::endl;

    while (true) {
        std::cout << "> Ваш выбор: ";
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cout << "Ошибка: Введите число!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        else if (choice < 1 || choice > 3) {
            std::cout << "Ошибка: Введите число от 1 до 3!" << std::endl;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            break;
        }
    }

    std::cout << "Выберите какой уровень карты вы хотите?" << std::endl;
    std::cout << "1: Стандарт" << std::endl;
    std::cout << "2: Золото" << std::endl;
    std::cout << "3: Платина" << std::endl;

    while (true) {
        std::cout << "> Ваш выбор: ";
        std::cin >> level_card;

        if (std::cin.fail()) {
            std::cout << "Ошибка: Введите число!" << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        else if (level_card < 1 || level_card > 3) {
            std::cout << "Ошибка: Введите число от 1 до 3!" << std::endl;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        else {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            break;
        }
    }
    pas_valid(choice, level_card);
}