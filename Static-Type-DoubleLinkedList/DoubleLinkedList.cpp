// File:DoubleLinkedList.cpp
// Double Linked List Class implementation file

#include <iostream>
#include"DoubleLinkedList.h"
using namespace std;
using std::string;


DoubleLinkedList::DoubleLinkedList()
{
	head = nullptr;
    tail = nullptr;
	cursor = nullptr;
	prev = nullptr;
	listSize = 0;
}

DoubleLinkedList::~DoubleLinkedList()
{
	clear();
}

bool DoubleLinkedList::isEmpty() const
{
	return head == nullptr;
}

int DoubleLinkedList::size() const
{
	return listSize;
}

void DoubleLinkedList::advance()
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

void DoubleLinkedList::retreat()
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

void DoubleLinkedList::toFirst()
{
	cursor = head;
}

void DoubleLinkedList::toEnd()
{
    cursor = tail;
}

bool DoubleLinkedList::atFirst() const
{
	return cursor == head;
}

bool DoubleLinkedList::atEnd() const
{
	return cursor == tail;
}

void DoubleLinkedList::push(const int & key, const string & data)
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

void DoubleLinkedList::unshift(const int & key, const string & data)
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

void DoubleLinkedList::pop()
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

void DoubleLinkedList::shift()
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

void DoubleLinkedList::insertAfter(const int & key, const string & data)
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

void DoubleLinkedList::insertBefore(const int & key, const string & data)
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

void DoubleLinkedList::remove(const int & key)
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

void DoubleLinkedList::removeData(const string & data)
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

void DoubleLinkedList::clear()
{
    while (!isEmpty())
	{
		shift();
	}
	listSize = 0;
}

string DoubleLinkedList::getData(const int & key) const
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
	return "not found";  
}

string DoubleLinkedList::peek() const
{
	if (tail != nullptr)
		return tail->data;
	return "list is empty";
}

string DoubleLinkedList::first() const
{
	if (head != nullptr)
		return head->data;
	return "list is empty";
}

void DoubleLinkedList::display() const
{
	NodePointer current = head;
	while (current != nullptr)
	{
        cout << current->key << "-> " << current->data << endl;
        current = current->next;
	}
}

void DoubleLinkedList::displayReverse() const
{
	NodePointer current = tail;
	while (current != nullptr)
	{
		cout << current->key << "-> " << current->data << endl;
		current = current->prev;
	}
}

void DoubleLinkedList::update(const string & data) 
{
	cursor->data = data;
}

string DoubleLinkedList::get() const
{
	return cursor->data;
}
int DoubleLinkedList::getKey() const
{
	return cursor->key;
}

string DoubleLinkedList::middle() const
{
	NodePointer current = head;
	for (int i = 0; i < listSize / 2; i++)
	{
		current = current->next;
	}
	return current->data;
}

void DoubleLinkedList::insertSorted(const int & key, const string & data)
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

bool DoubleLinkedList::search(const int & key) const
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

void DoubleLinkedList::selectionSort()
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
			swap(current->data, min->data);
			swap(current->key, min->key); 
		}
		current = current->next;
	}
}

void DoubleLinkedList::insertionSort()
{
	if (head == nullptr || head->next == nullptr)
		return;

	NodePointer current = head->next;
	while (current != nullptr)
	{
		int nodeKey = current->key;
		string nodeData = current->data;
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

