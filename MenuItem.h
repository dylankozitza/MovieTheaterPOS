#include <iostream>
#include <string>
#pragma once
#ifndef MENUITEM_H
#define MENUITEN_H

class MenuItem {
protected:
	std::string name;
	double price;

public:
	int ID;
	MenuItem() {ID = 0, name = "name"; price = 0; }
	MenuItem(int ID, std::string name, double price);

	void decrementID();
	virtual void printItem() const; 
	virtual void printName() const;
	double getPrice() const;
	int getID()const;

};

#endif 

