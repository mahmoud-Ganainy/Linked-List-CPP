// File:TemplateLinkedList.h
// Definition of Single Linked List with Template

#ifndef TEMPLATELINKEDLIST_H
#define TEMPLATELINKEDLIST_H

#include <iostream>
using namespace std;
using std::string;
// Specification of the class

template <class keyType, class dataType>
class TLinkedList
{
	public:

	// Functions

	// Create an empty List
	TLinkedList();
	// Destroy List
	~TLinkedList();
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
	// push at the end of the list
	void push(const keyType & key, const dataType & data);
	// push at the beginning of the list
	void unshift(const keyType & key, const dataType & data);
	// pop at the end of the list
	void pop();
	// pop at the beginning of the list
	void shift();
	// insert after the cursor
	void insertAfter( const keyType & key, const dataType & data);
	// insert before the cursor
	void insertBefore(const keyType & key, const dataType & data);
	// delete a specific key
	void remove(const keyType & key);
	// delete first node matching data
	void removeData(const dataType & data);
	// clears the list
	void clear();
	// get the data at specific key
	dataType getData(const keyType & key) const;
	// peek at the last node
	dataType peek() const;
	// peek at the first node
	dataType first() const;
	// display the list
	void display() const;
	// TODO: reverse the list
	// void reverse() const;
	// update the data at the cursor
	void update(const dataType & data);
	// get the data at the cursor
	dataType get() const;
	// get the key at the cursor
	keyType getKey() const;
	// get the middle node
	dataType middle() const;
	// insert while keeping the list sorted
	void insertSorted(const keyType & key, const dataType & data);
	// search for a specific key
	bool search(const keyType & key) const;
	// selection sort
	void selectionSort();
	// insertion sort
	void insertionSort();
	// merge sort
	void mergeSort();
	
	
	
	
private:
	// Node Class
	int listSize;
	   class node
	   {
		public:
			keyType key; 		// key
			dataType data;		// Data
			node *next;			// pointer to next node
		}; // end of class node declaration

	   typedef node * NodePointer;

	// Pointers
	NodePointer head, cursor, tail;
	
};

// Template Implementation
template <class keyType, class dataType>
TLinkedList<keyType, dataType>::TLinkedList()
{
	head = nullptr;
    tail = nullptr;
	cursor = nullptr;
	listSize = 0;
}

template <class keyType, class dataType>
TLinkedList<keyType, dataType>::~TLinkedList()
{
	clear();
}

template <class keyType, class dataType>
bool TLinkedList<keyType, dataType>::isEmpty() const
{
	return head == nullptr;
}

template <class keyType, class dataType>
int TLinkedList<keyType, dataType>::size() const
{
	return listSize;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::advance()
{
	if (atEnd())
	{
		cout << "Cursor is at the end of the list" << endl;
	}
	else
	{
		cursor = cursor->next;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::toFirst()
{
	cursor = head;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::toEnd()
{
    cursor = tail;
}

template <class keyType, class dataType>
bool TLinkedList<keyType, dataType>::atFirst() const
{
	return cursor == head;
}

template <class keyType, class dataType>
bool TLinkedList<keyType, dataType>::atEnd() const
{
	return cursor == tail;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::push(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	if (isEmpty())
	{
		head = newNode;
		cursor = newNode;
		tail = newNode;
	}
	else
	{
		tail->next = newNode;
		tail = newNode;
		cursor = newNode;
	}
	listSize++;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::unshift(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = head;
	if (isEmpty())
	{
		head = newNode;
		cursor = newNode;
		tail = newNode;
	}
	else
	{
		head = newNode;
		cursor = newNode;
	}
	listSize++;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::pop()
{
	if (isEmpty())
	{
		cout << "List is empty" << endl;
	}
	else if (head == tail)  
	{
		delete head;
		head = nullptr;
		tail = nullptr;
		cursor = nullptr;
		listSize--;
	}
	else
	{
		NodePointer current = head;
		while (current->next != tail)
		{
			current = current->next;
		}
		delete tail;
		tail = current;
		tail->next = nullptr;
		cursor = tail;
		listSize--;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::shift()
{
	if (isEmpty())
	{
		cout << "List is empty" << endl;
	}
	else if (head == tail)  
	{
		delete head;
		head = nullptr;
		tail = nullptr;
		cursor = nullptr;
		listSize--;
	}
	else
	{
		cursor = head;
        head = head->next;
		delete cursor;
		cursor = head;
		listSize--;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::insertAfter(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
    if (atEnd())
	{
		push(key, data);
	}
    else
	{
		newNode->next = cursor->next;
		cursor->next = newNode;
		if (cursor == tail)
			tail = newNode;
		listSize++;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::insertBefore(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
    if (atFirst())
	{
		unshift(key, data);
	}
    else
	{
		NodePointer prev = head;
		while (prev->next != cursor)
		{
			prev = prev->next;
		}
		newNode->next = cursor;
		prev->next = newNode;
		cursor = newNode;
		listSize++;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::remove(const keyType & key)
{
	if (isEmpty())
		return;
		
	NodePointer current = head;
	NodePointer prev = nullptr;
	
	while (current != nullptr)
	{
		if (current->key == key)
		{
			if (current == head && current == tail)  
			{
				head = nullptr;
				tail = nullptr;
				cursor = nullptr;
			}
			else if (current == head)  
			{
				head = head->next;
				if (cursor == current) cursor = head;
			}
			else if (current == tail)  
			{
				tail = prev;
				tail->next = nullptr;
				if (cursor == current) cursor = tail;
			}
			else  
			{
				prev->next = current->next;
				if (cursor == current) cursor = current->next;
			}
			delete current;
			listSize--;
			return;
		}
		prev = current;
		current = current->next;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::removeData(const dataType & data)
{
	if (isEmpty())
		return;
		
	NodePointer current = head;
	NodePointer prev = nullptr;
	
	while (current != nullptr)
	{
		if (current->data == data)
		{
			if (current == head && current == tail)  
			{
				head = nullptr;
				tail = nullptr;
				cursor = nullptr;
			}
			else if (current == head)  
			{
				head = head->next;
				if (cursor == current) cursor = head;
			}
			else if (current == tail)  
			{
				tail = prev;
				tail->next = nullptr;
				if (cursor == current) cursor = tail;
			}
			else  
			{
				prev->next = current->next;
				if (cursor == current) cursor = current->next;
			}
			delete current;
			listSize--;
			return;
		}
		prev = current;
		current = current->next;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::clear()
{
    while (!isEmpty())
	{
		shift();
	}
	listSize = 0;
}

template <class keyType, class dataType>
dataType TLinkedList<keyType, dataType>::getData(const keyType & key) const
{
	NodePointer current = head;
	while (current != nullptr)
	{
		if (current->key == key)
		{
			return current->data;
		}
		current = current->next;
	}
	return dataType{};  
}

template <class keyType, class dataType>
dataType TLinkedList<keyType, dataType>::peek() const
{
	if (tail != nullptr)
		return tail->data;
	return dataType{};
}

template <class keyType, class dataType>
dataType TLinkedList<keyType, dataType>::first() const
{
	if (head != nullptr)
		return head->data;
	return dataType{};
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::display() const
{
	NodePointer current = head;
	while (current != nullptr)
	{
        cout << current->key << "-> " << current->data << endl;
        current = current->next;
	}
}


void TLinkedList<keyType, dataType>::update(const dataType & data) 
{
	if (cursor != nullptr)
		cursor->data = data;
}

template <class keyType, class dataType>
dataType TLinkedList<keyType, dataType>::get() const
{
	if (cursor != nullptr)
		return cursor->data;
	return dataType{};
}

template <class keyType, class dataType>
keyType TLinkedList<keyType, dataType>::getKey() const
{
	if (cursor != nullptr)
		return cursor->key;
	return keyType{};
}

template <class keyType, class dataType>
dataType TLinkedList<keyType, dataType>::middle() const
{
	NodePointer current = head;
	for (int i = 0; i < listSize / 2; i++)
	{
		current = current->next;
	}
	return current->data;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::insertSorted(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	if (isEmpty())
	{
		head = newNode;
		tail = newNode;
		cursor = newNode;
		listSize++;
	}
	else
	{
		NodePointer current = head;
		NodePointer prev = nullptr;
		
		while (current != nullptr && current->key < key)
		{
			prev = current;
			current = current->next;
		}
		
		if (prev == nullptr)  
		{
			newNode->next = head;
			head = newNode;
			cursor = newNode;
		}
		else if (current == nullptr)  
		{
			tail->next = newNode;
			tail = newNode;
			cursor = newNode;
		}
		else  
		{
			newNode->next = current;
			prev->next = newNode;
			cursor = newNode;
		}
		listSize++;
	}
}

template <class keyType, class dataType>
bool TLinkedList<keyType, dataType>::search(const keyType & key) const
{
	NodePointer current = head;
	while (current != nullptr)
	{
		if (current->key == key)
		{
			return true;
		}
		current = current->next;
	}
	return false;
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::selectionSort()
{
	NodePointer current = head;
	while (current != nullptr)
	{
		NodePointer min = current;
		NodePointer next = current->next;
		while (next != nullptr)
		{
			if (next->key < min->key)
			{
				min = next;
			}
			next = next->next;
		}
		if (min != current)
		{
			std::swap(current->data, min->data);
			std::swap(current->key, min->key); 
		}
		current = current->next;
	}
}

template <class keyType, class dataType>
void TLinkedList<keyType, dataType>::insertionSort()
{
	if (head == nullptr || head->next == nullptr)
		return;

	NodePointer current = head->next;
	while (current != nullptr)
	{
		keyType nodeKey = current->key;
		dataType nodeData = current->data;
		NodePointer nextNode = current->next;
		
		NodePointer prev = head;
		NodePointer insertAfter = nullptr;
		
		while (prev != current && prev->key <= nodeKey)
		{
			insertAfter = prev;
			prev = prev->next;
		}
		
		if (insertAfter == nullptr && head->key > nodeKey)
		{
			NodePointer beforeCurrent = head;
			while (beforeCurrent->next != current)
				beforeCurrent = beforeCurrent->next;
			beforeCurrent->next = current->next;
			if (current == tail)
				tail = beforeCurrent;
			current->next = head;
			head = current;
		}
		else if (insertAfter != nullptr && insertAfter->next != current)
		{
			NodePointer beforeCurrent = head;
			while (beforeCurrent->next != current)
				beforeCurrent = beforeCurrent->next;
			beforeCurrent->next = current->next;
			if (current == tail)
				tail = beforeCurrent;
				
			current->next = insertAfter->next;
			insertAfter->next = current;
			if (current->next == nullptr)
				tail = current;
		}

		current = nextNode;
	}
}

#endif // TEMPLATELINKEDLIST_H

