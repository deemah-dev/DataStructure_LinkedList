#pragma once
#include"clsDblLinkedList.h"
template <class T>
class clsMyQueue {
protected:
	clsDblLinkedList<T> DblLinkedList;
public:
	void push(T Value) {
		DblLinkedList.InsertAtEnd(Value);
	}

	void Print() {
		DblLinkedList.PrintList();
	}

	void pop() {
		DblLinkedList.DeleteFirstNode();
	}

	short size() {
		return DblLinkedList.Size();
	}

	bool empty() {
		return DblLinkedList.IsEmpty();
	}

	T front() {
		return  DblLinkedList.GetItem(0);
	}

	T back() {
		return DblLinkedList.GetItem(size() - 1);
	}

	void Clear() {
		DblLinkedList.Clear();
	}

	void Reverse() {
		DblLinkedList.Reverse();
	}

	T GetItem(short Index) {
		return DblLinkedList.GetItem(Index);
	}

	void UpdateItem(short Index, T NewValue) {
		DblLinkedList.UpdateItem(Index, NewValue);
	}

	void InsertAtFront(T Value) {
		DblLinkedList.InsertAtBeginning(Value);
	}

	void InsertAtBack(T Value) {
		DblLinkedList.InsertAtEnd(Value);
	}

	void InsertAfter(short Index, T Value) {
		DblLinkedList.InsertAfter(Index, Value);
	}
};

