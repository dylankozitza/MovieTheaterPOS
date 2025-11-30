#ifndef DRINKITEM_H
#define DRINKITEM_H
#include "MenuItem.h"
#include "Menu.H"
#include <iostream>
#include <string>

class DrinkItem : public MenuItem {

public:
	DrinkItem(int ID, std::string name, double price, bool alcohalic);

	bool alcohalic;
	void printItem() const override;
	bool getAlcohalic()const ;

private: 


};



#endif