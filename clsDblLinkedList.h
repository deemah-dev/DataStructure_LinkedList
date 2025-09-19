#pragma once
#include<iostream>
using namespace std;
template <class T>
class clsDblLinkedList {
	int _Size = 0;
public:
	class Node {
	public:
		T Value = 0;
		Node* Next = nullptr;
		Node* Prev = nullptr;
	};

	Node* Head = nullptr;

	void InsertAtBeginning(T Value) {
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Prev = nullptr;
		NewNode->Next = Head;
		if (Head != nullptr)
			Head->Prev = NewNode;
		Head = NewNode;
		_Size++;
	}

	void PrintList() {
		Node* Temp = Head;
		while (Temp != nullptr) {
			cout << Temp->Value << "   ";
			Temp = Temp->Next;
		}
	}

	Node* Find(T Value) {
		Node* Temp = Head;
		while (Temp != nullptr) {
			if (Temp->Value == Value)
				return Temp;
			Temp = Temp->Next;
		}
		return nullptr;
	}

	void InsertAfter(Node* PrevNode, T Value) {
		Node* NewNode = new Node();
		NewNode->Value = (T)Value;
		NewNode->Next = PrevNode->Next;
		NewNode->Prev = PrevNode;
		if (PrevNode->Prev != nullptr)
			PrevNode->Next->Prev = NewNode;
		PrevNode->Next = NewNode;
		_Size++;
	}

	void InsertAtEnd(T Value) {
		Node* NewNode = new Node();
		NewNode->Value = Value;
		NewNode->Next = nullptr;
		if (Head == nullptr) {
			NewNode->Prev = nullptr;
			Head = NewNode;
			_Size++;
			return;
		}
		Node* Temp = Head;
		while (Temp->Next != nullptr)
			Temp = Temp->Next;
		NewNode->Prev = Temp;
		Temp->Next = NewNode;
		_Size++;
	}

	void DeleteNode(Node* NodeToDelete) {
		if (Head == nullptr || NodeToDelete == nullptr)
			return;
		if (NodeToDelete == Head)
			Head = Head->Next;

		if (NodeToDelete->Next == nullptr)
			NodeToDelete->Prev->Next = nullptr;

		if(NodeToDelete->Next != nullptr)
			NodeToDelete->Prev->Next = NodeToDelete->Next;

		if (NodeToDelete->Prev != nullptr)
			NodeToDelete->Next->Prev = NodeToDelete->Prev;
		delete NodeToDelete;
		_Size--;
	}

	void DeleteFirstNode() {
		if (Head == nullptr)
			return;
		Node* Temp = Head;
		Head = Head->Next;
		if (Head != NULL)
			Head->Prev = nullptr;
		delete Temp;
		_Size--;
	}

	void DeleteLastNode() {
		if (Head == nullptr)
			return;
		if (Head->Next == nullptr) {
			delete Head;
			Head = nullptr;
			_Size--;
			return;
		}
		Node* LastNode = Head;
		while (LastNode->Next->Next != nullptr)
			LastNode = LastNode->Next;
		Node* Temp = LastNode->Next;
		LastNode->Next = nullptr;
		delete Temp;
		_Size--;
	}

	short Size() {
		return _Size;
	}

	bool IsEmpty() {
		return (_Size == 0 ? 1 : 0);
	}

	void Clear() {
		while (_Size > 0)
			DeleteFirstNode();
	}

	void Reverse() {
		Node* Current = Head;
		Node* Temp = nullptr;
		if (Current == nullptr)
			return;
		if (Current->Next == nullptr)
			return;
		while (Current != nullptr) {
			Temp = Current->Prev;
			Current->Prev = Current->Next;
			Current->Next = Temp;
			Current = Current->Prev;
		}
		if (Temp != nullptr)
			Head = Temp->Prev;
	}

	Node* GetNode(short Index) {
		if (Index > _Size - 1 || Index < 0)
			return nullptr;
		short Counter = 0;
		Node* Current = Head;
		while (Current != nullptr) {
			if (Counter == Index)
				return Current;
			Current = Current->Next;
			Counter++;
		}
		return nullptr;
	}

	T GetItem(short Index) {
		Node* ItemNode = GetNode(Index);
		if (ItemNode == nullptr)
			return NULL;
		else
			return ItemNode->Value;
	}

	void UpdateItem(short Index, T NewValue) {
		Node* NodeToUpdate = GetNode(Index);
		if (NodeToUpdate == nullptr)
			return;
		else {
			NodeToUpdate->Value = NewValue;
		}
	}

	void InsertAfter(short Index, T Value) {
		Node* PrevNode = GetNode(Index);
		if (PrevNode == nullptr)
			return;
		else {
			InsertAfter(PrevNode, Value);
		}
	}
};