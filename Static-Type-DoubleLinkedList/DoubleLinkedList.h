// File:DoubleLinkedList.h
// Definition of Double Linked List 

#ifndef DOUBLELINKEDLIST_H
#define DOUBLELINKEDLIST_H

#include <iostream>
using namespace std;
using std::string;
// Specification of the class

class DoubleLinkedList
{
	public:

	// Functions

	// Create an empty List
	DoubleLinkedList();
	// Destroy List
	~DoubleLinkedList();
	// check if the list is empty
	bool isEmpty() const;
	// returns the size of the list
	int size() const;
	// move the cursor to the beginning of the list
	void toFirst();
	// move the cursor to the end of the list
	void toEnd();
	// check if the cursor is at the beginning of the list
	bool atFirst() const;
	// check if the cursor is at the end of the list
	bool atEnd() const;
	// move the cursor to the next node
	void advance();
	// move the cursor to the previous node
	void retreat();
	// push at the end of the list
	void push(const int & key, const string & data);
	// push at the beginning of the list
	void unshift(const int & key, const string & data);
	// pop at the end of the list
	void pop();
	// pop at the beginning of the list
	void shift();
	// insert after the cursor
	void insertAfter( const int & key, const string & data);
	// insert before the cursor
	void insertBefore(const int & key, const string & data);
	// delete a specific key
	void remove(const int & key);
	// delete first node matching data
	void removeData(const string & data);
	// clears the list
	void clear();
	// get the data at specific key
	string getData(const int & key) const;
	// peek at the last node
	string peek() const;
	// peek at the first node
	string first() const;
	// display the list
	void display() const;
	// display the list in reverse
	void displayReverse() const;
	// update the data at the cursor
	void update(const string & data);
	// get the data at the cursor
	string get() const;
	// get the key at the cursor
	int getKey() const;
	// get the middle node
	string middle() const;
	// insert while keeping the list sorted
	void insertSorted(const int & key, const string & data);
	// search for a specific key
	bool search(const int & key) const;
	// selection sort
	void selectionSort();
	// insertion sort
	void insertionSort();
	// TODO: merge sort
	// void mergeSort();
	
private:
	int listSize;
	// Node Class
	   class node
	   {
		public:
			int key; 		// key
			string data;		// Data
			node *next;			// pointer to next node
			node *prev;			// pointer to previous node
		}; 

	   typedef node * NodePointer;

	
	NodePointer head, cursor, prev, tail;
	
};



#endif // DOUBLELINKEDLIST_H

