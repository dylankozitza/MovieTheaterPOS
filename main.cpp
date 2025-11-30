#include <iostream>
#include <stack>
#include "Menu.h"
#include "FoodItem.h"
#include "DrinkItem.h"
#include "MenuItem.h"
#include "node.h"
#include "Order.h"
using namespace std;

bool managerAccess() {
	std::cout << "Enter the passwork:        (pass)" << endl;
	string password;
	std::cin >> password;
	if (password == "pass") {
		return true;
	}
	else return false;
}


double reserveSeats(string arr[], int size) {

	string seat;
	double count = 0;
	while (seat != "done") {
		int num = 0;
		for (int i = 0; i < size; i++) {//prints available seats
			cout << arr[i] << " ";
			num++;
			if (num == 8) {
				cout << endl;
				num = 0;
			}
		}
		cout << "select your seats or enter done if finished: ";
		cin >> seat;
		cout << endl;


		for (int i = 0; i < size; i++) {
			if (seat == arr[i]) {          //marks seat unavailable
				cout << "seat reseved" << endl;
				arr[i] = "--";
				count++;
			}
		}
		if (seat != "done"){
			cout << count << " ticket(s) reserved, enter done if finished" << endl << endl;
		}
		else {
			cout << count << " ticke(s) reserved " << endl << endl;
		}
	}
	return count * 10;//finds total price
}

double takePayment(double price) { 
	bool paymentComplete = false;
	if (price == 0) {
		paymentComplete = true;
	}
	while (paymentComplete == false){

		std::cout << "cash(1), card(2) or  manager discount(3): " << endl;
		int num;
		cin >> num;
		if (cin.fail()) {
			cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
		}
		while (num != 1 && num != 2 && num != 3) {
			cout << "try again" << endl;
			cin >> num;
			if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
		}

		if (num == 1) {
			std::cout << "Enter the cash recieved: " << endl;
			double cashRecieved;
			cin >> cashRecieved;
			if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
			while (cashRecieved < price) {
				cout << "try again " << endl;
				cin >> cashRecieved;
				if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
			}

			double change = cashRecieved - price;
			std::cout << "Change is " << change << "$" <<  endl;
			return change;
			std::cout << endl <<endl;
			paymentComplete = true;
			break;
		}

		if (num == 2) {
			std::cout << "Processing card.................." << endl;
			std::cout << "Payment complete" << endl << endl;
			paymentComplete = true;
			break;
		}

		if (num == 3) {
			if (managerAccess()) {     //if manager pass is correct, gives discount
				cout << "enter discount amount:    10%(1), 20%(2), 50%(3), 100%(4) : " << endl;
				int percentDiscount;
				cin >> percentDiscount;
				if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
				while (percentDiscount != 1 && percentDiscount != 2 && percentDiscount != 3 && percentDiscount != 4) {
					cout << "try again " << endl;
					cin >> percentDiscount;
					if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
				}

				if (percentDiscount == 1) {
					price = (price * 0.9);
					cout << "new price is: " << price << endl;
				}
				if (percentDiscount == 2) {
					price = (price * 0.8);
					cout << "new price is: " << price << endl;
				}
				if (percentDiscount == 3) {
					price = (price * 0.5);
					cout << "new price is: " << price << endl;
				}
				if (percentDiscount == 4) {
					price = (price * 0.0);
					cout << "new price is: " << price << endl;
					paymentComplete = true;
				}
			}
		}
	}
}







int main() {
	Menu FoodMenu;
	Menu DrinkMenu;
	Order CustomerOrder;

	FoodMenu.add(new FoodItem(1, "Burger", 15, false));//initail menus
	FoodMenu.add(new FoodItem(2, "Fish", 15, true));
	FoodMenu.add(new FoodItem(3, "Pizza", 14, true));
	FoodMenu.add(new FoodItem(4, "Salad", 9, false));
	FoodMenu.add(new FoodItem(5, "Chicken Tenders", 12, false));
	FoodMenu.add(new FoodItem(6, "Burrito", 10, false));
	FoodMenu.add(new FoodItem(7, "cake", 5, false));
	
	DrinkMenu.add(new DrinkItem(11, "Juice", 3, false));
	DrinkMenu.add(new DrinkItem(12, "Milk", 3, false));
	DrinkMenu.add(new DrinkItem(13, "Soda", 4, false));
	DrinkMenu.add(new DrinkItem(14, "Beer", 5, true));
	DrinkMenu.add(new DrinkItem(15, "wine", 6, true));
	

	string availableSeats[56] = { "A1","A2","A3","A4","A5","A6","A7","A8",
								 "B1","B2","B3","B4","B5","B6","B7","B8",
								 "C1","C2","C3","C4","C5","C6","C7","C8",
								 "D1","D2","D3","D4","D5","D6","D7","D8",
								 "E1","E2","E3","E4","E5","E6","E7","E8",
								 "F1","F2","F3","F4","F5","F6","F7","F8",
								 "G1","G2","G3","G4","G5","G6","G7","G8" };
	int size = sizeof(availableSeats) / sizeof(availableSeats[0]);
	bool movieOn = true;
	while (movieOn == true) {
		cout << "would you like to reserve seasts(1), Order(2), or manager fuctions(3)" << endl;//main loop that only ends in manager fuctions
		int num;
		cin >> num;
		if (cin.fail()) {cin.clear();cin.ignore(numeric_limits<streamsize>::max(),'\n');
		}

		while (num != 1 && num !=  2 && num != 3) {
			cout << "try again" << endl;
			cin >> num;
			if (cin.fail()) {cin.clear();cin.ignore(numeric_limits<streamsize>::max(),'\n');}
		}

		if (num == 1) {
			double totalPrice;
				totalPrice = reserveSeats(availableSeats, size);
				cout<< "$" <<totalPrice << " is your total. " <<endl;
				takePayment(totalPrice);
		}

		if (num == 2) {
			std::cout << "food menu" << std::endl;
			FoodMenu.traverse();
			std::cout << std::endl;

			std::cout << "Drink menu" << std::endl;
			DrinkMenu.traverse();
			std::cout << std::endl;

			CustomerOrder.printOrder();
			std::cout << std::endl;

			bool done = true;      //loop to order food and drinks
			while (done == true) { ///could make this while thing a function like reserve seats
				cout << "Enter index value of item(pop off last item(99), done ordering(98) :" << endl;
				int num2;
				cin >> num2;

				if (cin.fail()) {
					cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
					cout << "invalid id, try again " << endl;
				}

				while (num2 > 99 || num2 < 0)  {
					cout << "invalid id, try again" << endl;
					cin >> num2;
					if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
				}
				DrinkMenu.addToOrder(num2, CustomerOrder);
				FoodMenu.addToOrder(num2, CustomerOrder);

				if (num2 == 98) {
					done = false;
				}
				if (num2 == 99) {
					CustomerOrder.pop();
				}
				CustomerOrder.printOrder();
			}
			takePayment(CustomerOrder.orderTotal());

			while (!CustomerOrder.isEmpty()) {//clears up order after payment
				CustomerOrder.pop();
			}
		}

		if (num == 3) {
			if (managerAccess()) {
				cout << "Edit menu(1),  Movie finished(2): " << endl;
				int num3;
				cin >> num3;
				if (cin.fail()) {cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');}

				while (num3 != 1 && num3 != 2) {
					cout << "try again" << endl;
					cin >> num3;
					if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
				}
				if (num3 == 2) {                                                     ///this ends movie and program******
					cout << "movie finished" << endl;
					movieOn = false;
				}
				if (num3 == 1) {
					bool editing = true;     // loop to edit food and drink menu
					while (editing) {
						std::cout << "Would you like to add(1) or remove(2) or back(3)? " << endl;
						int num4;
						cin >> num4;
						if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }

						while (num4 != 1 && num4 != 2 && num4 != 3) {
							cout << "try again" << endl;
							cin >> num4;
							if (cin.fail()) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
						}
						if (num4 == 1) {
							std::cout << "adding an Item to the list " << endl;
						
							bool processingItem = true;
								while (processingItem == true) {//  creats a new MenuItem
									std::cout << "would you like to add a food(F/f) or drink(D/d) item?" << endl;
									int newID;
									string newName;
									double newPrice;
									bool newBool;

									string input;
									cin >> input;
									while (input != "F" && input != "f" && input != "D" && input != "d") {
										std::cout << "Invalid entry, try again" << endl;
										cin >> input;
									}
									if (input == "f" || input == "F") {
										if (FoodMenu.getFinalID() == 8) {
											std::cout << "Food Menu is currently full " << endl;
											break;
										}
										newID = (FoodMenu.getFinalID() + 1);
									} 
									if (input == "d" || input == "D") {
										if (DrinkMenu.getFinalID () == 20) {
											std::cout << "Food Menu is currently full " << endl;
											break;
										}
										newID = (DrinkMenu.getFinalID() + 1);
									}
									std::cout << "Enter the name of this item: " << endl;
									cin >> newName;
									std::cout << "Enter the price of the item: " << endl;
									cin >> newPrice;
									while (cin.fail() || newPrice < 0) {
										cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
										std::cout << "invalid input, try agian " << endl;
										cin >> newPrice;
									}
									if (input == "f" || input == "F") {
										std::cout << "Does this item have common allergens? (yes) (no)" << endl;
										string allergyCheck;
										cin >> allergyCheck;
										while (allergyCheck != "yes" && allergyCheck != "no") {
											std::cout << "invalid input, try again " << endl;
											cin >> allergyCheck;
										}
										if (allergyCheck == "yes") {
											newBool = true;
										}
										else {
											newBool = false;
										}
										FoodMenu.add(new FoodItem(newID, newName, newPrice, newBool));//adds new item
										FoodMenu.traverse();
										std::cout << endl;

									} else {
										std::cout << "Does this item contain alcohal? (yes) (no)" << endl;
										string alcohalCheck;
										cin >> alcohalCheck;
										while (alcohalCheck != "yes" && alcohalCheck != "no") {
											std::cout << "invalid input, try again " << endl;
											cin >> alcohalCheck;
										}
										if (alcohalCheck == "yes") {
											newBool = true;
										}
										else {
											newBool = false;
										}
										DrinkMenu.add(new DrinkItem(newID, newName, newPrice, newBool));//adds new Item
										DrinkMenu.traverse();
										cout << endl;

									}
									processingItem = false;
							
								}
						}
						if (num4 == 2) {
							while (!CustomerOrder.isEmpty()) {//clear out current before items are removed from memory
								CustomerOrder.pop();//  can get rid of this once i Get rid of hard coded order items added to customer
							}
							std::cout << "removing an item from the menu " << endl;       //  removes item fron menu by id
							cout << "Food menu: " << endl;
							FoodMenu.traverse();
							cout << endl;

							cout << "Drink menu: " << endl;
							DrinkMenu.traverse();
							cout << endl;
							cout << "Enter Item Id to remove: " << endl;
							int num5;
							cin >> num5;
							if (cin.fail() || num5 < 1 || num5 > 20) {
								cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
								cout << "invalid id " << endl;
							}
							if (num5 < 11 && num5 > 0) {
								if (FoodMenu.removeById(num5) == true)  {
									std::cout << "Food Item removed  " << endl;
								}
								FoodMenu.traverse();
								cout << endl;
							}
							if (num5 > 10 && num5 < 21){
								if (DrinkMenu.removeById(num5) == true) {
									std::cout << "Drink Item removed  " << endl;
								}
								DrinkMenu.traverse();
								cout << endl;
							}
						}
						if (num4 == 3) {
							editing = false;
						}

					}
				}
				
			}
		}
	}
	
}

