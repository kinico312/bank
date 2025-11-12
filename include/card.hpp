#pragma once

#include <iostream>
#include <string>


struct card {
	std::string name;
	std::string number;
	int password;
	double balance_RUB=0;
	double balance_USD=0;
	double balance_EURO=0;
	double percent;
	int limit;

	bool deposit();
	bool withdraw();
	void displayInfo();
};
extern void Visa(int level_card, int pass);
void MasterCard(int level_card, int pass);
void Mir(int level_card, int pass);
void Visa_Standart(int pass);
void Visa_Gold(int pass);
void Visa_Platinum(int pass);
void MasterCard_Standart(int pass);
void MasterCard_Gold(int pass);
void MasterCard_Platinum(int pass);
void Mir_Standart(int pass);
void Mir_Gold(int pass);
void Mir_Platinum(int pass);
void change_pin();
bool verify_pin(int input_pin);
int encrypt_pin(int pin);
void show_history();
void skip();
void card_reg();
void pas_valid(int choice, int level_card);
void verification();
void options();
void convert_currency();
double convert_currency(double amount, const std::string& from, const std::string& to);
extern card my_card;
std::string card_generator();