#include"clsDblLinkedList.h";
#include"clsMyQueue.h";
#include"clsMyStack.h";
#include<iostream>
using namespace std;
//int main() {
//	clsDblLinkedList <int> MyDblLinkedList;
//	MyDblLinkedList.InsertAtBeginning(1);
//	MyDblLinkedList.InsertAtBeginning(2);
//	MyDblLinkedList.InsertAtBeginning(3);
//	MyDblLinkedList.InsertAtBeginning(4);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	clsDblLinkedList<int>::Node* N1 = MyDblLinkedList.Find(2);
//	if (N1 != nullptr)
//		cout << "\nNode Found.\n";
//	else
//		cout << "\nNode Not Found.\n";
//
//	MyDblLinkedList.InsertAfter(N1, 500);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	MyDblLinkedList.InsertAtEnd(0);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	clsDblLinkedList<int>::Node* N2 = MyDblLinkedList.Find(500);
//	MyDblLinkedList.DeleteNode(N2);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	MyDblLinkedList.DeleteFirstNode();
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	MyDblLinkedList.DeleteLastNode();
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	cout << "The Number if items in linked list : " << MyDblLinkedList.Size() << endl;
//
//	if (MyDblLinkedList.IsEmpty())
//		cout << "\nList Is Empty.\n";
//	else
//		cout << "\nList Is Not Empty.\n";
//
//	cout << "\nClear :\n";
//	MyDblLinkedList.Clear();
//	cout << "List Items : ";
//	MyDblLinkedList.PrintList();
//	cout << endl;
//	cout << "The Number if items in linked list : " << MyDblLinkedList.Size() << endl;
//	clsDblLinkedList<int>::Node* N3 = MyDblLinkedList.Find(2);
//	if (N3 != nullptr)
//		cout << "\nNode Found.\n";
//	else
//		cout << "\nNode Not Found.\n" << endl;
//
//	MyDblLinkedList.InsertAtEnd(1);
//	MyDblLinkedList.InsertAtEnd(2);
//	MyDblLinkedList.InsertAtEnd(3);
//	MyDblLinkedList.InsertAtEnd(4);
//	MyDblLinkedList.InsertAtEnd(5);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	cout << "Reverse :\n";
//	MyDblLinkedList.Reverse();
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	clsDblLinkedList<int>::Node* N4 = MyDblLinkedList.GetNode(2);
//	cout << "N Index 2 Value = " << N4->Value << endl;
//	cout << "Item Index 2 Value = " << MyDblLinkedList.GetItem(2) << endl;
//
//	MyDblLinkedList.UpdateItem(2, 300);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//
//	MyDblLinkedList.InsertAfter(2, 600);
//	MyDblLinkedList.PrintList();
//	cout << endl;
//}

//int main() {
//	clsMyQueue <int> MyQueue;
//
//	MyQueue.push(10);
//	MyQueue.push(20);
//	MyQueue.push(30);
//	MyQueue.push(40);
//	MyQueue.push(50);
//
//
//	cout << "\nQueue: \n";
//	MyQueue.Print();
//
//	cout << "\nQueue Size: " << MyQueue.size();
//	cout << "\nQueue Front: " << MyQueue.front();
//	cout << "\nQueue Back: " << MyQueue.back();
//
//	MyQueue.pop();
//
//	cout << "\n\nQueue after pop() : \n";
//	MyQueue.Print();
//
//	//Extension #1
//	cout << "\n\n Item(2) : " << MyQueue.GetItem(2);
//
//	//Extension #2
//	MyQueue.Reverse();
//	cout << "\n\nQueue after reverse() : \n";
//	MyQueue.Print();
//
//	//Extension #3
//	MyQueue.UpdateItem(2, 600);
//	cout << "\n\nQueue after updating Item(2) to 600 : \n";
//	MyQueue.Print();
//
//	//Extension #4
//	MyQueue.InsertAfter(2, 800);
//	cout << "\n\nQueue after Inserting 800 after Item(2) : \n";
//	MyQueue.Print();
//
//
//	//Extension #5
//	MyQueue.InsertAtFront(1000);
//	cout << "\n\nQueue after Inserting 1000 at front: \n";
//	MyQueue.Print();
//
//	//Extension #6
//	MyQueue.InsertAtBack(2000);
//	cout << "\n\nQueue after Inserting 2000 at back: \n";
//	MyQueue.Print();
//
//	//Extension #7
//	MyQueue.Clear();
//	cout << "\n\nQueue after Clear(): \n";
//	MyQueue.Print();
//}

int main(){

    clsMyStack <int> MyStack;

    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);


    cout << "\nStack: \n";
    MyStack.Print();

    cout << "\nStack Size: " << MyStack.size();
    cout << "\nStack Top: " << MyStack.Top();
    cout << "\nStack Bottom: " << MyStack.Bottom();

    MyStack.pop();

    cout << "\n\nStack after pop() : \n";
    MyStack.Print();

    //Extension #1
    cout << "\n\n Item(2) : " << MyStack.GetItem(2);

    //Extension #2
    MyStack.Reverse();
    cout << "\n\nStack after reverse() : \n";
    MyStack.Print();

    //Extension #3
    MyStack.UpdateItem(2, 600);
    cout << "\n\nStack after updating Item(2) to 600 : \n";
    MyStack.Print();

    //Extension #4
    MyStack.InsertAfter(2, 800);
    cout << "\n\nStack after Inserting 800 after Item(2) : \n";
    MyStack.Print();


    //Extension #5
    MyStack.InsertAtFront(1000);
    cout << "\n\nStack after Inserting 1000 at top: \n";
    MyStack.Print();

    //Extension #6
    MyStack.InsertAtBack(2000);
    cout << "\n\nStack after Inserting 2000 at bottom: \n";
    MyStack.Print();

    //Extension #7
    MyStack.Clear();
    cout << "\n\nStack after Clear(): \n";
    MyStack.Print();

   
}