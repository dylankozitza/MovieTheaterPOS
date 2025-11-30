#ifndef MENU_H
#define MENU_H
#include "Node.h"
#include "MenuItem.h"
#include "Order.h"
#include <iostream>
#include <string>
#include <stack>
class Menu {
    private:
        Node<MenuItem*>* head;


    public:
        Menu() : head(nullptr) {}

        void add(MenuItem* item) {
            Node<MenuItem*>* newNode = new Node<MenuItem*>(item);

            if (!head) { // If list is empty
                head = newNode;
                return;
            }

            Node<MenuItem*>* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }

        void traverse() const {
            Node<MenuItem*>* current = head;
            while (current != nullptr) {
                current->data->printItem();

                current = current->next;

            }
        }

        MenuItem* findMenuItem(int id) const {
            Node<MenuItem*>* current = head;
            while (current != nullptr) {
                if (current->data->ID == id) { 
                    return current->data;
                }
                current = current->next;
            }
            return nullptr; // Item not found
        }

        void addToOrder(int menuItemId, Order& order) {   
            MenuItem* foundItem = findMenuItem(menuItemId);
            if (foundItem != nullptr) {
                order.push(foundItem);
            }
            else {
                // Handle the case where the item is not found
                 //std::cerr << "Menu item with ID " << menuItemId << " not found." << std::endl;
            }
        }

        bool removeById(int id) {  ///i should be able to use findMenuItem to simplify this fuction***
            Node<MenuItem*>* current = head;
            Node<MenuItem*>* previous = nullptr;
            while (current != nullptr && current->data->getID() != id) {
                previous = current;
                current = current->next;
            }
            if (current == nullptr) {
                return false; // Item not found
            }

            Node<MenuItem*>* nodeToRemove = current;
            // Item found, remove it from the list
            if (previous == nullptr) {
                // Removing the head node
                head = current->next;
            }
            else {
                // Removing a non-head node
                previous->next = current->next;
            }

            Node<MenuItem*>* postRemoval = nodeToRemove->next;
            while (postRemoval != nullptr) {
                postRemoval->data->decrementID();
                postRemoval = postRemoval->next;
            }

            // Clean memory
            delete current->data; // Delete the MenuItem object itself
            delete current;      // Delete the Node wrapper
            return true;         // Item successfully removed
        }

        int getFinalID() const {
            Node<MenuItem*>* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            return current->data->getID();
        }

     /*   int getLastId() const {                   revisit this*****
            if (!head) {
                throw std::runtime_error("Menu is empty. No last ID available.");
            }

            Node<MenuItem*>* current = head;
            while (current->next) {
                current = current->next;
            }

            if (!current->data) {
                throw std::runtime_error("Invalid MenuItem pointer in list.");
            }

            return current->data->getID();
        }*/

        ~Menu() {
            Node<MenuItem*>* current = head;
            while (current != nullptr) {
                Node<MenuItem*>* nextNode = current->next;
                delete current->data; // Delete the object stored in the node
                delete current;      // Delete the node itself
                current = nextNode;
            }
        }

};
	
  

#endif