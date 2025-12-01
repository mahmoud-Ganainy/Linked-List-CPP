// File:DblLinkedListAppl.cpp

#include <iostream>
#include <string>
#include "Template-DoubleLinkedList/TemplateDblLinkedList.h"
#include "Static-Type-DoubleLinkedList/DoubleLinkedList.h"
#include"stdio.h"
using namespace std;
using std::string;


int main()
{
	cout << "Template Double Linked List " << endl;
	TDoubleLinkedList<int, string> tlist;
	tlist.isEmpty();
	cout << "Is Empty: " << tlist.isEmpty() << endl;
	tlist.push(1, "Hello1");
	tlist.push(2, "World2");
	tlist.unshift(3, "Hello3");
	tlist.unshift(4, "World4");
	tlist.display();
	cout << "Display Reverse" << endl;
	tlist.displayReverse();
	tlist.pop();
	cout << "Popped" << endl;
	tlist.display();
	tlist.shift();
	cout << "Shifted" << endl;
	tlist.display();
	tlist.insertBefore(5, "Hello5");
	cout << "Inserted Before" << endl;
	tlist.display();
	tlist.insertAfter(6, "World6");
	cout << "Inserted After" << endl;
	tlist.display();
	cout << "Get Data: " << tlist.getData(5) << endl;
	cout << "Get Key: " << tlist.getKey() << endl;
	cout << "Get Middle: " << tlist.middle() << endl;
	tlist.insertSorted(7, "Hello7");
	cout << "Inserted Sorted" << endl;
	tlist.display();
	tlist.search(7);
	cout << "Searched: " << tlist.search(7) << endl;
	tlist.selectionSort();
	cout << "Selection Sorted" << endl;
	tlist.display();
	tlist.push(10, "Hello10");
	tlist.push(8, "World8");
	tlist.push(11, "World11");
	tlist.insertionSort();
	cout << "Insertion Sorted" << endl;
	tlist.display();

	cout << "\n\n\n Static Type Double Linked List " << endl;
	DoubleLinkedList list;
	list.push(1, "Hello");
	list.push(2, "World");
	list.unshift(3, "Hello");
	list.unshift(4, "World");
	list.display();
	cout << "Display Reverse" << endl;
	list.displayReverse();
	list.pop();
	cout << "Popped" << endl;
	list.display();
	list.shift();
	cout << "Shifted" << endl;
	list.display();
	list.insertBefore(5, "Hello5");
	cout << "Inserted Before" << endl;
	list.display();
	list.insertAfter(6, "World6");
	cout << "Inserted After" << endl;
	list.display();
	cout << "Get Data: " << list.getData(5) << endl;
	cout << "Get Key: " << list.getKey() << endl;
	cout << "Get Middle: " << list.middle() << endl;
	list.insertSorted(7, "Hello7");
	cout << "Inserted Sorted" << endl;
	list.display();
	list.search(7);
	cout << "Searched: " << list.search(7) << endl;
	list.selectionSort();
	cout << "Selection Sorted" << endl;
	list.display();
	list.push(10, "Hello10");
	list.push(8, "World8");
	list.push(11, "World11");
	list.insertionSort();
	cout << "Insertion Sorted" << endl;
	list.display();
	cout << "Peek: " << list.peek() << endl;
	cout << "First: " << list.first() << endl;

	return 0;
}
