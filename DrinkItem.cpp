#include "DrinkItem.h"

DrinkItem::DrinkItem(int ID, std::string name, double price, bool alcohalic)
	:MenuItem(ID, name, price), alcohalic(alcohalic) {} //call base class constructor



void DrinkItem::printItem() const {
	std::cout << ID << ":  "<<  name << "  price: $" << price;
	if (alcohalic == true) {
		std::cout << "     alcohalic beverage" << std::endl;

	}
	else {
		std::cout << std::endl;
	}
}
bool DrinkItem::getAlcohalic() const {
	return alcohalic;
}
