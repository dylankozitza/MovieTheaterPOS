#ifndef NODE_H
#define NODE_H

#include "MenuItem.h"

template <typename T>
struct Node {

	T data;
	Node<T>* next;

	Node(T data) : data(data), next(nullptr) {}
};


#endif
