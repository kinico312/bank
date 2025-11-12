#include <iostream>
#include <iomanip>
#include "card.hpp"
#include <string>
#include <map>
#include <algorithm>
#include <vector>

struct Transaction {
    std::string operation;
    std::string details;
};

std::vector<Transaction> transaction_history;


void add_to_history(const std::string& operation, const std::string& details) {
    transaction_history.push_back({ operation, details });
}


void show_history() {
    std::cout << "История операций:" << std::endl;
    if (transaction_history.empty()) {
        std::cout << "История операций пуста" << std::endl;
        return;
    }
    for (const auto& transaction : transaction_history) {
        std::cout << transaction.operation << ": " << transaction.details << std::endl;
    }
}

bool card::deposit() {
    int currency_choice;
    double amount;

    std::cout << "====================================" << std::endl;
    std::cout << "|         ПОПОЛНЕНИЕ СЧЕТА        |" << std::endl;
    std::cout << "====================================" << std::endl;
    std::cout << "Выберите валюту пополнения:" << std::endl;
    std::cout << "+-------------------------------+" << std::endl;
    std::cout << "| 1: RUB - Российский рубль     |" << std::endl;
    std::cout << "| 2: USD - Доллар США           |" << std::endl;
    std::cout << "| 3: EUR - Евро                 |" << std::endl;
    std::cout << "+-------------------------------+" << std::endl;
    std::cout << "> Ваш выбор: ";
    std::cin >> currency_choice;

    std::cout << "> Введите сумму пополнения: ";
    std::cin >> amount;

    if (amount <= 0) {
        std::cout << "************************************" << std::endl;
        std::cout << "ОШИБКА: Сумма должна быть положительной" << std::endl;
        std::cout << "************************************" << std::endl;
        return false;
    }

    switch (currency_choice) {
    case 1:
        balance_RUB += amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ ПОПОЛНЕНИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Пополнено: " << std::fixed << std::setprecision(2) << amount << " RUB" << std::endl;
        std::cout << "Новый баланс: " << std::fixed << std::setprecision(2) << balance_RUB << " RUB" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Пополнение", "RUB: +" + std::to_string(amount));
        break;
    case 2:
        balance_USD += amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ ПОПОЛНЕНИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Пополнено: " << std::fixed << std::setprecision(2) << amount << " USD" << std::endl;
        std::cout << "Новый баланс: " << std::fixed << std::setprecision(2) << balance_USD << " USD" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Пополнение", "USD: +" + std::to_string(amount));
        break;
    case 3:
        balance_EURO += amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ ПОПОЛНЕНИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Пополнено: " << std::fixed << std::setprecision(2) << amount << " EUR" << std::endl;
        std::cout << "Новый баланс: " << std::fixed << std::setprecision(2) << balance_EURO << " EUR" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Пополнение", "EUR: +" + std::to_string(amount));
        break;
    default:
        std::cout << "************************************" << std::endl;
        std::cout << "ОШИБКА: Неверный выбор валюты" << std::endl;
        std::cout << "************************************" << std::endl;
        return false;
    }

    return true;
}

bool card::withdraw() {
    int currency_choice;
    double amount;

    std::cout << "====================================" << std::endl;
    std::cout << "|          СНЯТИЕ СРЕДСТВ         |" << std::endl;
    std::cout << "====================================" << std::endl;
    std::cout << "Выберите валюту снятия:" << std::endl;
    std::cout << "+-------------------------------+" << std::endl;
    std::cout << "| 1: RUB - Российский рубль     |" << std::endl;
    std::cout << "| 2: USD - Доллар США           |" << std::endl;
    std::cout << "| 3: EUR - Евро                 |" << std::endl;
    std::cout << "+-------------------------------+" << std::endl;
    std::cout << "> Ваш выбор: ";
    std::cin >> currency_choice;

    std::cout << "> Введите сумму снятия: ";
    std::cin >> amount;

    if (amount <= 0) {
        std::cout << "************************************" << std::endl;
        std::cout << "ОШИБКА: Сумма должна быть положительной" << std::endl;
        std::cout << "************************************" << std::endl;
        return false;
    }

    bool insufficient_funds = false;
    switch (currency_choice) {
    case 1: insufficient_funds = (amount > balance_RUB); break;
    case 2: insufficient_funds = (amount > balance_USD); break;
    case 3: insufficient_funds = (amount > balance_EURO); break;
    }

    if (insufficient_funds) {
        std::cout << "************************************" << std::endl;
        std::cout << "ОШИБКА: Недостаточно средств" << std::endl;
        std::cout << "************************************" << std::endl;
        return false;
    }

    switch (currency_choice) {
    case 1:
        balance_RUB -= amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ СНЯТИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Снято: " << std::fixed << std::setprecision(2) << amount << " RUB" << std::endl;
        std::cout << "Остаток на счете: " << std::fixed << std::setprecision(2) << balance_RUB << " RUB" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Снятие", "RUB: -" + std::to_string(amount));
        break;
    case 2:
        balance_USD -= amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ СНЯТИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Снято: " << std::fixed << std::setprecision(2) << amount << " USD" << std::endl;
        std::cout << "Остаток на счете: " << std::fixed << std::setprecision(2) << balance_USD << " USD" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Снятие", "USD: -" + std::to_string(amount));
        break;
    case 3:
        balance_EURO -= amount;
        std::cout << "====================================" << std::endl;
        std::cout << "УСПЕШНОЕ СНЯТИЕ" << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Снято: " << std::fixed << std::setprecision(2) << amount << " EUR" << std::endl;
        std::cout << "Остаток на счете: " << std::fixed << std::setprecision(2) << balance_EURO << " EUR" << std::endl;
        std::cout << "====================================" << std::endl;
        add_to_history("Снятие", "EUR: -" + std::to_string(amount));
        break;
    default:
        std::cout << "************************************" << std::endl;
        std::cout << "ОШИБКА: Неверный выбор валюты" << std::endl;
        std::cout << "************************************" << std::endl;
        return false;
    }

    return true;
}

void card::displayInfo() {
    std::cout << "================================================" << std::endl;
    std::cout << "|              ИНФОРМАЦИЯ О КАРТЕ            |" << std::endl;
    std::cout << "================================================" << std::endl;
    std::cout << "| Владелец:  " << std::setw(31) << std::left << name << "|" << std::endl;
    std::cout << "| Номер:     " << std::setw(31) << std::left << number << "|" << std::endl;
    std::cout << "|----------------------------------------------|" << std::endl;
    std::cout << "| БАЛАНСЫ:                                   |" << std::endl;
    std::cout << "| RUB:       " << std::setw(31) << std::left << (std::to_string(balance_RUB) + " RUB") << "|" << std::endl;
    std::cout << "| USD:       " << std::setw(31) << std::left << (std::to_string(balance_USD) + " USD") << "|" << std::endl;
    std::cout << "| EUR:       " << std::setw(31) << std::left << (std::to_string(balance_EURO) + " EUR") << "|" << std::endl;
    std::cout << "|----------------------------------------------|" << std::endl;
    std::cout << "| Лимит:     " << std::setw(31) << std::left << (std::to_string(limit)) << "|" << std::endl;
    std::cout << "| Процент:   " << std::setw(31) << std::left << (std::to_string(percent) + "%") << "|" << std::endl;
    std::cout << "================================================" << std::endl;
}
    
std::map<std::string, double> exchange_rates = {
    {"RUB_USD", 0.013},   
    {"RUB_EUR", 0.011},   
    {"USD_RUB", 82.0},  
    {"USD_EUR", 0.92},    
    {"EUR_RUB", 93.0}, 
    {"EUR_USD", 1.09}    
};


double convert_currency(double amount, const std::string& from, const std::string& to) {
    if (from == to) return amount;

    std::string key = from + "_" + to;
    if (exchange_rates.find(key) != exchange_rates.end()) {
        return amount * exchange_rates[key];
    }

    return amount; 
}

void convert_currency() {
    double amount;
    int from_choice, to_choice;

    std::cout << "Конвертация валют:" << std::endl;
    std::cout << "Из валюты:" << std::endl;
    std::cout << "1: RUB" << std::endl;
    std::cout << "2: USD" << std::endl;
    std::cout << "3: EUR" << std::endl;
    std::cout << "Ваш выбор: ";
    std::cin >> from_choice;

    std::cout << "В валюту:" << std::endl;
    std::cout << "1: RUB" << std::endl;
    std::cout << "2: USD" << std::endl;
    std::cout << "3: EUR" << std::endl;
    std::cout << "Ваш выбор: ";
    std::cin >> to_choice;

    std::cout << "Введите сумму для конвертации: ";
    std::cin >> amount;

    if (amount <= 0) {
        std::cout << "Ошибка: сумма должна быть положительной" << std::endl;
        return;
    }


    if (from_choice == to_choice) {
        std::cout << "Ошибка: нельзя конвертировать в ту же валюту" << std::endl;
        return;
    }


    std::string from_currency, to_currency;
    switch (from_choice) {
    case 1: from_currency = "RUB"; break;
    case 2: from_currency = "USD"; break;
    case 3: from_currency = "EUR"; break;
    default:
        std::cout << "Ошибка: неверный выбор валюты" << std::endl;
        return;
    }

    switch (to_choice) {
    case 1: to_currency = "RUB"; break;
    case 2: to_currency = "USD"; break;
    case 3: to_currency = "EUR"; break;
    default:
        std::cout << "Ошибка: неверный выбор валюты" << std::endl;
        return;
    }


    bool insufficient_funds = false;
    switch (from_choice) {
    case 1: insufficient_funds = (amount > my_card.balance_RUB); break;
    case 2: insufficient_funds = (amount > my_card.balance_USD); break;
    case 3: insufficient_funds = (amount > my_card.balance_EURO); break;
    }

    if (insufficient_funds) {
        std::cout << "Ошибка: недостаточно средств для конвертации" << std::endl;
        return;
    }


    double converted_amount = convert_currency(amount, from_currency, to_currency);

    switch (from_choice) {
    case 1: my_card.balance_RUB -= amount; break;
    case 2: my_card.balance_USD -= amount; break;
    case 3: my_card.balance_EURO -= amount; break;
    }

    switch (to_choice) {
    case 1: my_card.balance_RUB += converted_amount; break;
    case 2: my_card.balance_USD += converted_amount; break;
    case 3: my_card.balance_EURO += converted_amount; break;
    }

    std::cout << "Успешная конвертация!" << std::endl;
    std::cout << "Снято: " << amount << " " << from_currency << std::endl;
    std::cout << "Пополнено: " << converted_amount << " " << to_currency << std::endl;
}


const int ENCRYPTION_KEY = 0xAB;

int encrypt_pin(int pin) {
    return pin ^ ENCRYPTION_KEY;
}

bool verify_pin(int input_pin) {
    int encrypted_input = encrypt_pin(input_pin);
    return encrypted_input == my_card.password;
}

void change_pin() {
    int current_pin, new_pin, confirm_pin;

    std::cout << "Смена PIN-кода" << std::endl;
    std::cout << "Введите текущий PIN-код: ";
    std::cin >> current_pin;

    if (!verify_pin(current_pin)) {
        std::cout << "Ошибка: неверный текущий PIN-код" << std::endl;
        return;
    }

    std::cout << "Введите новый PIN-код: ";
    std::cin >> new_pin;

    if (new_pin < 1000 || new_pin > 9999) {
        std::cout << "Ошибка: PIN-код должен быть 4-значным числом" << std::endl;
        return;
    }

    std::cout << "Подтвердите новый PIN-код: ";
    std::cin >> confirm_pin;

    if (new_pin != confirm_pin) {
        std::cout << "Ошибка: PIN-коды не совпадают" << std::endl;
        return;
    }

    my_card.password = encrypt_pin(new_pin);
    std::cout << "PIN-код успешно изменен!" << std::endl;
}

void skip() {
    std::cout << "Прошел 1 день" << std::endl;
    my_card.balance_RUB *= my_card.percent;
    my_card.balance_USD *= my_card.percent;
    my_card.balance_EURO *= my_card.percent;
}