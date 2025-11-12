#include <iostream>
#include "card.hpp"
#include <iomanip>
#include <sstream>
#include <string>

std::string card_generator() {
    std::stringstream number;
    number << std::setw(3) << std::setfill('0') << (rand() % 1000) << " "
        << std::setw(4) << std::setfill('0') << (rand() % 10000) << " "
        << std::setw(4) << std::setfill('0') << (rand() % 10000) << " "
        << std::setw(4) << std::setfill('0') << (rand() % 10000);
	return number.str();
}