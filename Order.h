#pragma once
#include "Node.h"
#include "MenuItem.h"
#include <iostream>
#include <stack>
#include <string>
class Order{
private:
    Node<MenuItem*>* top; // Pointer to the top of the stack (head of the linked list)

public:
    Order() : top(nullptr) {} // Constructor initializes an empty stack

    // Destructor to free memory (important for linked list implementations)
    ~Order() {
        while (top != nullptr) {
            Node<MenuItem*>* temp = top;
            top = top->next;
            delete temp;
        }
    }

    
    void push(MenuItem* item) {
        Node<MenuItem*>* newNode = new Node<MenuItem*>(item); // Create a new node
        newNode->next = top;             // New node points to the current top
        top = newNode;                   // Update top to be the new node
    }
   

    MenuItem* pop() {
        if (top != nullptr) {
            
        Node<MenuItem*>* temp = top;
        MenuItem* item = top->data;
        top = top->next;
        delete temp;
        return item;
        }
        else {
            std::cout << "cant pop if empty " << std::endl;
        }
    }

    bool isEmpty() const {
        return top == nullptr;
    }

    void printOrder() const {
        if (isEmpty()) {
            std::cout << "order is empty" << std::endl;
            return;
        }

        std::cout << "current order is: " << std::endl;
        Node<MenuItem*>* current = top;
        while (current != nullptr) {
            if (current->data != nullptr) {
                current->data->printName();

            }
            current = current->next;
        }
        std::cout << std::endl;
    }
    //void canDrink() {    
    //    Node<DrinkItem*>* current = top;
    //    while (current != nullptr) {
    //        if (current->data->getAlcohalic()) {
    //
    //        }
    //    }
    //}
    double orderTotal() const {
        Node<MenuItem*>* current = top;
        double total = 0;
        while (current != nullptr) {
            if (current->data != nullptr) {
                total += current->data->getPrice();

            }
            current = current->next;
        }
        std::cout << "Total price: " << total << std::endl;
        return total;
    }

     

};