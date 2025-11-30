#include "FoodItem.h"
#include <iostream>

FoodItem::FoodItem(int ID, std::string name, double price, bool commonAlergen) 
	:MenuItem(ID, name, price), commonAlergen(commonAlergen)  {} //call base class constructor



void FoodItem::printItem() const {
	std::cout << ID << ":  " << name << "  price: $" << price;
	if (commonAlergen == true) {
		std::cout << "     this item has a common allergens" << std::endl;

	}
	else {
		std::cout << std::endl;
	}
}

