// File:TemplateDoubleLinkedList.h
// Definition of Double Linked List with Template

#ifndef TEMPLATEDOUBLELINKEDLIST_H
#define TEMPLATEDOUBLELINKEDLIST_H

#include <iostream>
using namespace std;
using std::string;
// Specification of the class

template <class keyType, class dataType>
class TDoubleLinkedList
{
	public:

	// Functions

	// Create an empty List
	TDoubleLinkedList();
	// Destroy List
	~TDoubleLinkedList();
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
	// display the list in reverse
	void displayReverse() const;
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
			node *prev;			// pointer to previous node
		}; // end of class node declaration

	   typedef node * NodePointer;

	// Pointers
	NodePointer head, cursor, prev, tail;
	
};

// Template Implementation
template <class keyType, class dataType>
TDoubleLinkedList<keyType, dataType>::TDoubleLinkedList()
{
	head = nullptr;
    tail = nullptr;
	cursor = nullptr;
	prev = nullptr;
	listSize = 0;
}

template <class keyType, class dataType>
TDoubleLinkedList<keyType, dataType>::~TDoubleLinkedList()
{
	clear();
}

template <class keyType, class dataType>
bool TDoubleLinkedList<keyType, dataType>::isEmpty() const
{
	return head == nullptr;
}

template <class keyType, class dataType>
int TDoubleLinkedList<keyType, dataType>::size() const
{
	return listSize;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::advance()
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
void TDoubleLinkedList<keyType, dataType>::retreat()
{
	if (atFirst())
	{
		cout << "Cursor is at the beginning of the list" << endl;
	}
	else
	{
		cursor = cursor->prev;
	}
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::toFirst()
{
	cursor = head;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::toEnd()
{
    cursor = tail;
}

template <class keyType, class dataType>
bool TDoubleLinkedList<keyType, dataType>::atFirst() const
{
	return cursor == head;
}

template <class keyType, class dataType>
bool TDoubleLinkedList<keyType, dataType>::atEnd() const
{
	return cursor == tail;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::push(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->prev = nullptr;
	if (isEmpty())
	{
		head = newNode;
		cursor = newNode;
		tail = newNode;
	}
	else
	{
        while(!atEnd())
		{
			cursor = cursor->next;
		}
		cursor->next = newNode;
		newNode->prev = cursor;
		cursor = newNode;
		tail = newNode;
	}
	listSize++;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::unshift(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->prev = nullptr;
	if (isEmpty())
	{
		head = newNode;
		cursor = newNode;
		tail = newNode;
	}
	else
	{
		newNode->next = head;
		head->prev = newNode;
		head = newNode;
		cursor = newNode;
	}
	listSize++;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::pop()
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
	}
	else
	{
		cursor = tail;
		tail = tail->prev;
		tail->next = nullptr;
		delete cursor;
		cursor = tail;
	}
	listSize--;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::shift()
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
	}
	else
	{
		cursor = head;
        head = head->next;
		head->prev = nullptr;
		delete cursor;
		cursor = head;
	}
	listSize--;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::insertAfter(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->prev = nullptr;
    if (atEnd())
	{
		push(key, data);
	}
   
    else{
		newNode->next = cursor->next;
		cursor->next->prev = newNode;
		cursor->next = newNode;
		newNode->prev = cursor;
	}
	listSize++;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::insertBefore(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->prev = nullptr;
    if (atFirst())
	{
		unshift(key, data);
	}
    else
	{
		newNode->next = cursor;
		cursor->prev->next = newNode;
		newNode->prev = cursor->prev;
		cursor->prev = newNode;
	}
	listSize++;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::remove(const keyType & key)
{
	NodePointer current = head;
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
				head->prev = nullptr;
				if (cursor == current) cursor = head;
			}
			else if (current == tail)  
			{
				tail = tail->prev;
				tail->next = nullptr;
				if (cursor == current) cursor = tail;
			}
			else  
			{
				current->prev->next = current->next;
				current->next->prev = current->prev;
				if (cursor == current) cursor = current->next;
			}
			delete current;
			return;
		}
		current = current->next;
	}
	listSize--;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::removeData(const dataType & data)
{
	NodePointer current = head;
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
				head->prev = nullptr;
				if (cursor == current) cursor = head;
			}
			else if (current == tail)  
			{
				tail = tail->prev;
				tail->next = nullptr;
				if (cursor == current) cursor = tail;
			}
			else  
			{
				current->prev->next = current->next;
				current->next->prev = current->prev;
				if (cursor == current) cursor = current->next;
			}
			delete current;
			return;
		}
		current = current->next;
	}
	listSize--;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::clear()
{
    while (!isEmpty())
	{
		shift();
	}
	listSize = 0;
}

template <class keyType, class dataType>
dataType TDoubleLinkedList<keyType, dataType>::getData(const keyType & key) const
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
dataType TDoubleLinkedList<keyType, dataType>::peek() const
{
	if (tail != nullptr)
		return tail->data;
	return dataType{};
}

template <class keyType, class dataType>
dataType TDoubleLinkedList<keyType, dataType>::first() const
{
	if (head != nullptr)
		return head->data;
	return dataType{};
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::display() const
{
	NodePointer current = head;
	while (current != nullptr)
	{
        cout << current->key << "-> " << current->data << endl;
        current = current->next;
	}
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::displayReverse() const
{
	NodePointer current = tail;
	while (current != nullptr)
	{
		cout << current->key << "-> " << current->data << endl;
		current = current->prev;
	}
}
template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::update(const dataType & data) 
{
	cursor->data = data;
}

template <class keyType, class dataType>
dataType TDoubleLinkedList<keyType, dataType>::get() const
{
	return cursor->data;
}

template <class keyType, class dataType>
keyType TDoubleLinkedList<keyType, dataType>::getKey() const
{
	return cursor->key;
}

template <class keyType, class dataType>
dataType TDoubleLinkedList<keyType, dataType>::middle() const
{
	NodePointer current = head;
	for (int i = 0; i < listSize / 2; i++)
	{
		current = current->next;
	}
	return current->data;
}

template <class keyType, class dataType>
void TDoubleLinkedList<keyType, dataType>::insertSorted(const keyType & key, const dataType & data)
{
	NodePointer newNode = new node;
	newNode->key = key;
	newNode->data = data;
	newNode->next = nullptr;
	newNode->prev = nullptr;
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
		
		while (current != nullptr && current->key < key)
		{
			current = current->next;
		}
		
		if (current == nullptr)
		{
			
			tail->next = newNode;
			newNode->prev = tail;
			tail = newNode;
			cursor = newNode;
		}
		else if (current == head)
		{
			
			newNode->next = head;
			head->prev = newNode;
			head = newNode;
			cursor = newNode;
		}
		else
		{
			
			newNode->next = current;
			newNode->prev = current->prev;
			current->prev->next = newNode;
			current->prev = newNode;
			cursor = newNode;
		}
		listSize++;
	}
}

template <class keyType, class dataType>
bool TDoubleLinkedList<keyType, dataType>::search(const keyType & key) const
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
void TDoubleLinkedList<keyType, dataType>::selectionSort()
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
void TDoubleLinkedList<keyType, dataType>::insertionSort()
{
	if (head == nullptr || head->next == nullptr)
		return;

	NodePointer current = head->next;
	while (current != nullptr)
	{
		keyType nodeKey = current->key;
		dataType nodeData = current->data;
		NodePointer insertPos = current;
		NodePointer nextNode = current->next;

		while (insertPos->prev != nullptr && insertPos->prev->key > nodeKey)
		{
			insertPos->key = insertPos->prev->key;
			insertPos->data = insertPos->prev->data;
			insertPos = insertPos->prev;
		}

		insertPos->key = nodeKey;
		insertPos->data = nodeData;

		current = nextNode;
	}
}



#endif // TEMPLATEDOUBLELINKEDLIST_H

