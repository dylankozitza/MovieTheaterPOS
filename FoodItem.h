#ifndef FOODITEM_H
#define FOODITEM_H
#include "MenuItem.h"
#include "Menu.h"
#include <iostream>
#include <string>


class FoodItem : public MenuItem {
	
public:
	FoodItem(int ID,  const std::string name, double price, bool commonAlergen);
	

	bool commonAlergen;
	void printItem() const override;



private:


};






#endif