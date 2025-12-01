# Linked List Implementation in C++

This project demonstrates my understanding of linked list data structures by implementing them in multiple ways:

## Project Overview

The task was to write a linked list class. To showcase my understanding, I implemented linked lists in **four different variations**:

1. **Template Double Linked List** - Generic template implementation with bidirectional traversal
2. **Static Type Double Linked List** - Non-template implementation using `int` keys and `string` data
3. **Template Single Linked List** - Generic template implementation with forward-only traversal
4. **Static Type Single Linked List** - Non-template implementation using `int` keys and `string` data

## Project Structure

```
Linked-List-CPP/
├── Template-DoubleLinkedList/
│   └── TemplateDblLinkedList.h      # Template double linked list (header-only) i tried to sperate the implemntaion in cpp file/including  the cpp at the end of the header file but it gave me errors for redeclarion
├── Static-Type-DoubleLinkedList/
│   ├── DoubleLinkedList.h          # Static double linked list header
│   └── DoubleLinkedList.cpp        # Static double linked list implementation
├── Template-LinkedList/
│   └── TLinkedList.h                # Template single linked list (header-only)
├── Static-Type-LinkedList/
│   ├── LinkedList.h                 # Static single linked list header
│   └── LinkedList.cpp               # Static single linked list implementation
├── DblLinkedListAppl.cpp           # Test application for double linked lists
└── LinkedListAppl.cpp               # Test application for single linked lists
```

## Features Implemented

All implementations include:

- **Basic Operations**: `push()`, `pop()`, `unshift()`, `shift()`
- **Insertion**: `insertBefore()`, `insertAfter()`, `insertSorted()`
- **Deletion**: `remove()`, `removeData()`, `clear()`
- **Traversal**: `advance()`, `toFirst()`, `toEnd()`, `atFirst()`, `atEnd()`
- **Search**: `search()`, `getData()`, `get()`, `getKey()`
- **Utilities**: `isEmpty()`, `size()`, `peek()`, `first()`, `middle()`, `display()`
- **Sorting**: `selectionSort()`, `insertionSort()`
- **Double Linked List Only**: `retreat()`, `displayReverse()`

## How to Run in VSCode

### Option 1: Using Build Tasks

1. Press `Ctrl+Shift+P` to open the command palette
2. Type "Tasks: Run Task"
3. Select one of the following:
   - **"C/C++: Build Double Linked List"** - Builds and tests double linked lists
   - **"C/C++: Build Single Linked List"** - Builds and tests single linked lists

### Option 2: Using Debug Configuration

1. Press `F5` or go to **Run and Debug** panel
2. Select from the dropdown:
   - **"C/C++: Debug Double Linked List"** - Runs `DblLinkedListAppl.exe`
   - **"C/C++: Debug Single Linked List"** - Runs `LinkedListAppl.exe`
3. Click the play button or press `F5`

### Option 3: Manual Build (Terminal)

**For Double Linked List:**
```bash
g++ -g DblLinkedListAppl.cpp Static-Type-DoubleLinkedList/DoubleLinkedList.cpp -o DblLinkedListAppl.exe
./DblLinkedListAppl.exe
```

**For Single Linked List:**
```bash
g++ -g LinkedListAppl.cpp Static-Type-LinkedList/LinkedList.cpp -o LinkedListAppl.exe
./LinkedListAppl.exe
```

## Why Multiple Implementations?

- **Template vs Static**: Demonstrates understanding of C++ templates and generic programming
- **Single vs Double**: Shows knowledge of different linked list structures and their trade-offs
- **Header-only vs Separate Files**: Illustrates different code organization approaches for templates

## Testing

Both test applications (`DblLinkedListAppl.cpp` and `LinkedListAppl.cpp`) include comprehensive tests covering:
- Basic operations (push, pop, unshift, shift)
- Insertion operations (before, after, sorted)
- Search and retrieval
- Sorting algorithms
- Edge cases (empty list, single node, etc.)

Each test application tests both template and static type implementations.

