// File:LinkedList.cpp
// Single Linked List Class implementation file

#include <iostream>
#include"LinkedList.h"
using namespace std;
using std::string;


LinkedList::LinkedList()
{
	head = nullptr;
    tail = nullptr;
	cursor = nullptr;
	listSize = 0;
}

LinkedList::~LinkedList()
{
	clear();
}

bool LinkedList::isEmpty() const
{
	return head == nullptr;
}

int LinkedList::size() const
{
	return listSize;
}

void LinkedList::advance()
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

void LinkedList::toFirst()
{
	cursor = head;
}

void LinkedList::toEnd()
{
    cursor = tail;
}

bool LinkedList::atFirst() const
{
	return cursor == head;
}

bool LinkedList::atEnd() const
{
	return cursor == tail;
}

void LinkedList::push(const int & key, const string & data)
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

void LinkedList::unshift(const int & key, const string & data)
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

void LinkedList::pop()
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

void LinkedList::shift()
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

void LinkedList::insertAfter(const int & key, const string & data)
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

void LinkedList::insertBefore(const int & key, const string & data)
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

void LinkedList::remove(const int & key)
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

void LinkedList::removeData(const string & data)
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

void LinkedList::clear()
{
    while (!isEmpty())
	{
		shift();
	}
	listSize = 0;
}

string LinkedList::getData(const int & key) const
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

string LinkedList::peek() const
{
	if (tail != nullptr)
		return tail->data;
	return "list is empty";
}

string LinkedList::first() const
{
	if (head != nullptr)
		return head->data;
	return "list is empty";
}

void LinkedList::display() const
{
	NodePointer current = head;
	while (current != nullptr)
	{
        cout << current->key << "-> " << current->data << endl;
        current = current->next;
	}
}

void LinkedList::update(const string & data) 
{
	if (cursor != nullptr)
		cursor->data = data;
}

string LinkedList::get() const
{
	if (cursor != nullptr)
		return cursor->data;
	return "list is empty";
}

int LinkedList::getKey() const
{
	if (cursor != nullptr)
		return cursor->key;
	return -1;
}

string LinkedList::middle() const
{
	NodePointer current = head;
	for (int i = 0; i < listSize / 2; i++)
	{
		current = current->next;
	}
	return current->data;
}

void LinkedList::insertSorted(const int & key, const string & data)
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

bool LinkedList::search(const int & key) const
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

void LinkedList::selectionSort()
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

void LinkedList::insertionSort()
{
	if (head == nullptr || head->next == nullptr)
		return;

	NodePointer current = head->next;
	while (current != nullptr)
	{
		int nodeKey = current->key;
		string nodeData = current->data;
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

