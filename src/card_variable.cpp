#include <iostream>
#include "card.hpp"

struct card;
/*struct card {
	std::string name;
	std::string number;
	int password;
	int balance_RUB;
	int balance_USD;
	int balance_EURO;
	int percent;
	int limit;
};*/
void Visa_Standart(int pass) {

	my_card.name = "Visa Standart";
	my_card.number = '4' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 1.02;
	my_card.limit = 1000000;
}

void Visa_Gold(int pass) {
	my_card.name = "Visa Gold";
	my_card.number = '4' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 1.05;
	my_card.limit = 1000000;
}

void Visa_Platinum(int pass) {

	my_card.name = "Visa Platinum";
	my_card.number = '4' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 10;
	my_card.limit = 1000000;
}

void MasterCard_Standart(int pass) {

	my_card.name = "MasterCard Standart";
	my_card.number = '5' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}
void MasterCard_Gold(int pass) {

	my_card.name = "MasterCard Standart";
	my_card.number = '5' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}

void MasterCard_Platinum(int pass) {

	my_card.name = "MasterCard Platinum";
	my_card.number = '5' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}

void Mir_Standart(int pass) {

	my_card.name = "Mir Standart";
	my_card.number = '2' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}
void Mir_Gold(int pass) {

	my_card.name = "Mir ";
	my_card.number = '2' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}

void Mir_Platinum(int pass) {

	my_card.name = "Mir Platinum";
	my_card.number = '2' + card_generator();
	my_card.password = encrypt_pin(pass);
	my_card.balance_RUB = 0;
	my_card.balance_USD = 0;
	my_card.balance_EURO = 0;
	my_card.percent = 2;
	my_card.limit = 1000000;
}