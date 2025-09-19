#pragma once
#include"clsDblLinkedList.h"
#include"clsMyQueue.h"
#include<iostream>
using namespace std;
template <class T>
class clsMyStack : public clsMyQueue <T>{
	
public:
	void push(T Value) {
		clsMyQueue<T>::DblLinkedList.InsertAtBeginning(Value);
	}
	T Top() {
		return clsMyQueue<T>::front();
	}
	T Bottom() {
		return clsMyQueue<T>::back();
	}
};