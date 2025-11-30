#include "MenuItem.h"

MenuItem::MenuItem(int ID, std::string name, double price) : ID(ID), name(name), price(price) {}



void MenuItem::printItem() const {
	std::cout << ID << "  " << name << "  price: $" << price << std::endl;
}
void MenuItem::printName() const {
	std::cout <<  name << std::endl;
}
double MenuItem:: getPrice() const {
	return price;
}
int MenuItem::getID() const {
	return ID;
}
void MenuItem::decrementID() {
	ID = ID--;
}
