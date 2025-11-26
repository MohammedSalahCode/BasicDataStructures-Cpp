# Basic Data Structures & Small Projects in C++

A project of C++ classes implementing **basic data structures from scratch**.  
Focus is on understanding how they work internally and practicing core operations manually, without using STL.

---

## LEGO-Style & Component Design

Classes are built like **LEGO blocks**:  
* **Queues** use composition with **Doubly Linked List** or **Dynamic Array**.  
* **Stacks** build on **Queues** using a LEGO-style assembly.

---

## Classes Overview

- `clsDblLinkedList.h` — **Doubly Linked List**: fully implemented supporting insert, delete, search, reverse, index-based get/update, and clear list. 
- `clsMyQueue.h` — **Queue**: built using my Doubly Linked List with standard operations plus get/update by index, reverse, and clear.
- `clsMyStack.h` — **Stack**: built on Queue based on my Doubly Linked List with standard operations plus inherited Queue operations.
- `clsDynamicArray.h` — **Dynamic Array**: fully implemented supporting resize, insert/delete items, reverse, and index-based get/update.
- `clsMyQueueArr.h` — **Queue Using Dynamic Array**: standard queue operations implemented with the custom dynamic array.
- `clsMyStackArr.h` — **Stack Using Queue-based Dynamic Array**: standard operations built on top of the custom dynamic array queue.
- `clsMyString.h` — **Undo/Redo String**: track string changes using stack, undo/redo operations.
- `clsQueueLine.h` — **Ticket Queue**: simulate a real-life queue, issue and serve tickets, track waiting and served clients.

---

## Key Features

- Fully implemented **Doubly Linked List** and **Dynamic Array** (from scratch). 
- Learn how data structures work internally.  
- Practical use of **Stacks and Queues** in small projects.
- Functional **Undo/Redo feature** using stack behavior.
- **Ticket queue simulation** showing real-life queue operations.

---

## How to Run

All data structures are tested from `main.cpp`, which contains:

- A simple console menu.  
- A `switch` statement to select the structure.  
- Separate test function for each implementation.  

Each test showcases the core features of the selected data structure or project.

## Screenshot

Main menu when running the program:

![Main Menu](images/screenshot.png)