#include <iostream>

// -------------------------
// Data Structure Classes Headers
// -------------------------
#include "include/clsDblLinkedList.h" 
#include "include/clsMyQueue.h"
#include "include/clsMyStack.h"
#include "include/clsDynamicArray.h"
#include "include/clsMyQueueArr.h"
#include "include/clsMyStackArr.h"
#include "include/clsMyString.h"
#include "include/clsQueueLine.h"

using namespace std;

// -------------------------
// Function Declarations
// -------------------------
void TestDoublyLinkedList();
void TestQueue();
void TestStack();
void TestDynamicArray();
void TestMyQueueArr();
void TestMyStackArr();
void TestUndoRedoString();
void TestQueueLine();


int main()
{
    int choice = 0;

    do {
        cout << "\n===========================================\n";
        cout << "   Data Structures & Mini Projects Menu    \n";
        cout << "===========================================\n";
        cout << " 1. Doubly Linked List\n";
        cout << " 2. Queue\n";
        cout << " 3. Stack\n";
        cout << " 4. Dynamic Array\n";
        cout << " 5. Queue (Using Dynamic Array)\n";
        cout << " 6. Stack (Using Dynamic Array)\n";
        cout << " 7. Undo/Redo String Operations\n";
        cout << " 8. Ticket Queue Simulation\n";
        cout << "-------------------------------------------\n";
        cout << " 0. Exit\n";
        cout << "===========================================\n";
        cout << "Choose an option [0-8]: ";
        cin >> choice;

        switch (choice) {
        case 1: TestDoublyLinkedList(); break;
        case 2: TestQueue(); break;
        case 3: TestStack(); break;
        case 4: TestDynamicArray(); break;
        case 5: TestMyQueueArr(); break;
        case 6: TestMyStackArr(); break;
        case 7: TestUndoRedoString(); break;
        case 8: TestQueueLine(); break;
        case 0: cout << "Exiting...\n"; break;
        default: cout << "Invalid option. Please enter a number from 0 to 8.\n";
        }

    } while (choice != 0);

	return 0;
}


// -------------------------
// Function Definitions
// -------------------------

// -------------------------
// 1. Doubly Linked List
// -------------------------
void TestDoublyLinkedList()
{
    cout << "\n-- Doubly Linked List Test --\n";

    // Create a new doubly linked list of integers
    clsDblLinkedList<int> MydblLinkedList;

    // Insert elements at the beginning
    MydblLinkedList.InsertAtBeginning(5);
    MydblLinkedList.InsertAtBeginning(4);
    MydblLinkedList.InsertAtBeginning(3);
    MydblLinkedList.InsertAtBeginning(2);
    MydblLinkedList.InsertAtBeginning(1);

    cout << "\nInitial Linked List Content:\n";
    MydblLinkedList.PrintList();

    // Find a node with a specific value
    clsDblLinkedList<int>::Node* N1 = MydblLinkedList.Find(2);
    if (N1 != nullptr)
        cout << "\nNode with value 2 is Found :-)\n";
    else
        cout << "\nNode with value 2 is Not Found :-(\n";

    // Insert after the found node
    MydblLinkedList.InsertAfter(N1, 500);
    cout << "\nAfter Inserting 500 after 2:\n";
    MydblLinkedList.PrintList();

    // Insert at the end
    MydblLinkedList.InsertAtEnd(700);
    cout << "\nAfter Inserting 700 at the end:\n";
    MydblLinkedList.PrintList();

    // Delete a specific node by value
    clsDblLinkedList<int>::Node* N2 = MydblLinkedList.Find(4);
    MydblLinkedList.DeleteNode(N2);
    cout << "\nAfter Deleting Node with value 4:\n";
    MydblLinkedList.PrintList();

    // Delete the first node
    MydblLinkedList.DeleteFirstNode();
    cout << "\nAfter Deleting the First Node:\n";
    MydblLinkedList.PrintList();

    // Delete the last node
    MydblLinkedList.DeleteLastNode();
    cout << "\nAfter Deleting the Last Node:\n";
    MydblLinkedList.PrintList();

    // Reverse the linked list
    MydblLinkedList.Reverse();
    cout << "\nAfter Reversing the Linked List:\n";
    MydblLinkedList.PrintList();

    // Get a node by index
    clsDblLinkedList<int>::Node* N3 = MydblLinkedList.GetNode(1);
    if (N3 != nullptr)
        cout << "\nNode at index 1 has value: " << N3->value << "\n";

    // Get the value of an item by index
    cout << "\nItem at index 2 has value: " << MydblLinkedList.GetItem(2) << "\n";

    // Update an item by index
    MydblLinkedList.UpdateItem(2, 999);
    cout << "\nAfter Updating Item at index 2 to 999:\n";
    MydblLinkedList.PrintList();

    // Clear the list completely
    cout << "\nClearing the entire list...\n";
    MydblLinkedList.Clear();
    cout << "List cleared. IsEmpty(): " << (MydblLinkedList.IsEmpty() ? "Yes" : "No") << "\n";
    cout << "Number of items after clearing: " << MydblLinkedList.Size() << "\n";
}

// -------------------------
// 2. Queue (clsMyQueue)
// -------------------------
void TestQueue()
{
    cout << "\n-- Queue Test (clsMyQueue) --\n";

    // Create a new queue of integers
    clsMyQueue<int> MyQueue;

    // Add elements to the queue
    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(30);
    MyQueue.push(40);
    MyQueue.push(50);

    // Print the queue
    cout << "\nInitial Queue Content:\n";
    MyQueue.Print();

    // Display queue information
    cout << "\nQueue Size: " << MyQueue.Size();
    cout << "\nQueue Front: " << MyQueue.front();
    cout << "\nQueue Back: " << MyQueue.back();

    // Remove the first element
    MyQueue.pop();
    cout << "\n\nQueue after pop():\n";
    MyQueue.Print();

    // Get element by index
    cout << "\nItem at index 2: " << MyQueue.GetItem(2);

    // Reverse the queue
    MyQueue.Reverse();
    cout << "\n\nQueue after reverse():\n";
    MyQueue.Print();

    // Update item at specific index
    MyQueue.UpdateItem(2, 600);
    cout << "\n\nQueue after updating item at index 2 to 600:\n";
    MyQueue.Print();

    // Insert after a specific index
    MyQueue.InsertAfter(2, 800);
    cout << "\n\nQueue after inserting 800 after item at index 2:\n";
    MyQueue.Print();

    // Insert at the front
    MyQueue.InsertAtFront(1000);
    cout << "\n\nQueue after inserting 1000 at front:\n";
    MyQueue.Print();

    // Insert at back
    MyQueue.InsertAtBack(2000);
    cout << "\n\nQueue after inserting 2000 at back:\n";
    MyQueue.Print();

    // Clear the queue
    MyQueue.Clear();
    cout << "\n\nQueue after clear():\n";
    MyQueue.Print();
}

// -------------------------
// 3. Stack (clsMyStack)
// -------------------------
void TestStack()
{
    cout << "\n-- Stack Test --\n";

    clsMyStack<int> MyStack;

    // Add elements to the stack
    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);

    // Print the stack
    cout << "\nStack: \n";
    MyStack.Print();

    // Display stack information
    cout << "\nStack Size: " << MyStack.Size();
    cout << "\nStack Top: " << MyStack.Top();
    cout << "\nStack Bottom: " << MyStack.Bottom();

    // Remove the top element
    MyStack.pop();
    cout << "\n\nStack after pop(): \n";
    MyStack.Print();

    // Get element by index
    cout << "\n\nItem at index 2: " << MyStack.GetItem(2);

    // Reverse the stack
    MyStack.Reverse();
    cout << "\n\nStack after reverse(): \n";
    MyStack.Print();

    // Update an element by index
    MyStack.UpdateItem(2, 600);
    cout << "\n\nStack after updating item at index 2 to 600: \n";
    MyStack.Print();

    // Insert after a specific index
    MyStack.InsertAfter(2, 800);
    cout << "\n\nStack after inserting 800 after item at index 2: \n";
    MyStack.Print();

    // Insert at the top
    MyStack.InsertAtFront(1000);
    cout << "\n\nStack after inserting 1000 at top: \n";
    MyStack.Print();

    // Insert at the bottom
    MyStack.InsertAtBack(2000);
    cout << "\n\nStack after inserting 2000 at bottom: \n";
    MyStack.Print();

    // Clear the stack
    MyStack.Clear();
    cout << "\n\nStack after Clear(): \n";
    MyStack.Print();
}

// -------------------------
// 4. Dynamic Array (clsDynamicArray)
// -------------------------
void TestDynamicArray()
{
    cout << "\n-- Dynamic Array Test --\n";

    clsDynamicArray<int> MyDynamicArray(5);

    // Fill the array
    MyDynamicArray.SetItem(0, 10);
    MyDynamicArray.SetItem(1, 20);
    MyDynamicArray.SetItem(2, 30);
    MyDynamicArray.SetItem(3, 40);
    MyDynamicArray.SetItem(4, 50);

    cout << "\nInitial Array Items:\n";
    MyDynamicArray.PrintList();
    cout << "Array Size: " << MyDynamicArray.Size() << "\n";
    cout << "Is Empty? " << (MyDynamicArray.IsEmpty() ? "Yes" : "No") << "\n";

    // Get item and reverse
    cout << "\nItem at index 2: " << MyDynamicArray.GetItem(2) << "\n";
    MyDynamicArray.Reverse();
    cout << "\nAfter Reverse:\n";
    MyDynamicArray.PrintList();

    // Resize the array
    MyDynamicArray.Resize(2);
    cout << "\nAfter Resize to 2:\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.Resize(10);
    cout << "\nAfter Resize to 10:\n";
    MyDynamicArray.PrintList();

    // Clear the array
    MyDynamicArray.Clear();
    cout << "\nAfter Clear:\n";
    MyDynamicArray.PrintList();

    // Refill for further tests
    MyDynamicArray.Resize(5);
    MyDynamicArray.SetItem(0, 10);
    MyDynamicArray.SetItem(1, 20);
    MyDynamicArray.SetItem(2, 30);
    MyDynamicArray.SetItem(3, 40);
    MyDynamicArray.SetItem(4, 50);

    cout << "\nRefill Array Items:\n";
    MyDynamicArray.PrintList();

    // Delete items
    MyDynamicArray.DeleteItemAt(2);
    cout << "\nAfter DeleteItemAt(2):\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.DeleteFirstItem();
    cout << "\nAfter DeleteFirstItem:\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.DeleteLastItem();
    cout << "\nAfter DeleteLastItem:\n";
    MyDynamicArray.PrintList();

    // Find and delete by value
    int Index = MyDynamicArray.Find(30);
    if (Index != -1) {
        cout << "\n30 found at index: " << Index << "\n";
    }
    else
    {
        cout << "\n30 not found\n";
    }

    Index = MyDynamicArray.Find(20);
    if (Index != -1) {
        cout << "\n20 found at index: " << Index << "\n";
    }
    else
    {
        cout << "\n20 not found\n";
    }

    MyDynamicArray.DeleteItem(20);
    cout << "\nAfter DeleteItem(20):\n";
    MyDynamicArray.PrintList();

    // Insert operations
    MyDynamicArray.InsertAt(0, 500);
    cout << "\nAfter InsertAt(0, 500):\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAtBeginning(400);
    cout << "\nAfter InsertAtBeginning(400):\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertBefore(2, 500);
    cout << "\nAfter InsertBefore(2, 500):\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAfter(2, 600);
    cout << "\nAfter InsertAfter(2, 600):\n";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAtEnd(800);
    cout << "\nAfter InsertAtEnd(800):\n";
    MyDynamicArray.PrintList();
}

// -------------------------
// 5. Queue Using Dynamic Array (clsMyQueueArr)
// -------------------------
void TestMyQueueArr()
{
    cout << "\n-- Queue Using Dynamic Array Test --\n";

    clsMyQueueArr<int> MyQueue;

    // Push elements into the queue
    MyQueue.push(10);
    MyQueue.push(20);
    MyQueue.push(30);
    MyQueue.push(40);
    MyQueue.push(50);

    cout << "\nQueue: \n";
    MyQueue.Print();

    cout << "\nQueue Size: " << MyQueue.Size();
    cout << "\nQueue Front: " << MyQueue.front();
    cout << "\nQueue Back: " << MyQueue.back();

    // Remove the first element (dequeue)
    MyQueue.pop();
    cout << "\n\nQueue after pop(): \n";
    MyQueue.Print();

    // Get an item by index
    cout << "\n\nItem(2): " << MyQueue.GetItem(2);

    // Reverse the queue
    MyQueue.Reverse();
    cout << "\n\nQueue after Reverse(): \n";
    MyQueue.Print();

    // Update an item by index
    MyQueue.UpdateItem(2, 600);
    cout << "\n\nQueue after updating Item(2) to 600: \n";
    MyQueue.Print();

    // Insert an item after a specific index
    MyQueue.InsertAfter(2, 800);
    cout << "\n\nQueue after inserting 800 after Item(2): \n";
    MyQueue.Print();

    // Insert at front and back
    MyQueue.InsertAtFront(1000);
    cout << "\n\nQueue after inserting 1000 at front: \n";
    MyQueue.Print();

    MyQueue.InsertAtBack(2000);
    cout << "\n\nQueue after inserting 2000 at back: \n";
    MyQueue.Print();

    // Clear the queue
    MyQueue.Clear();
    cout << "\n\nQueue after Clear(): \n";
    MyQueue.Print();

}

// -------------------------
// 6. Stack Using Dynamic Array (clsMyStackArr)
// -------------------------
void TestMyStackArr()
{
    cout << "\n-- Stack Using Dynamic Array Test --\n";

    clsMyStackArr<int> MyStack;

    // Push elements into the stack
    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);

    cout << "\nStack: \n";
    MyStack.Print();

    cout << "\nStack Size: " << MyStack.Size();
    cout << "\nStack Top: " << MyStack.Top();
    cout << "\nStack Bottom: " << MyStack.Bottom();

    // Remove the top element
    MyStack.pop();
    cout << "\n\nStack after pop(): \n";
    MyStack.Print();

    // Get an item by index
    cout << "\n\nItem(2): " << MyStack.GetItem(2);

    // Reverse the stack
    MyStack.Reverse();
    cout << "\n\nStack after Reverse(): \n";
    MyStack.Print();

    // Update an item by index
    MyStack.UpdateItem(2, 600);
    cout << "\n\nStack after updating Item(2) to 600: \n";
    MyStack.Print();

    // Insert an item after a specific index
    MyStack.InsertAfter(2, 800);
    cout << "\n\nStack after inserting 800 after Item(2): \n";
    MyStack.Print();

    // Insert at top and bottom
    MyStack.InsertAtFront(1000);
    cout << "\n\nStack after inserting 1000 at top: \n";
    MyStack.Print();

    MyStack.InsertAtBack(2000);
    cout << "\n\nStack after inserting 2000 at bottom: \n";
    MyStack.Print();

    // Clear the stack
    MyStack.Clear();
    cout << "\n\nStack after Clear(): \n";
    MyStack.Print();
}

// -------------------------
// 7. Undo/Redo Operations on Strings (clsMyString)
// -------------------------
void TestUndoRedoString()
{
    cout << "\n-- Undo/Redo String Test --\n";

    clsMyString S1;

    cout << "\nInitial Value: " << S1.Value << "\n";

    S1.Value = "Mohammed";
    cout << "S1 = " << S1.Value << "\n";

    S1.Value = "Mohammed2";
    cout << "S1 = " << S1.Value << "\n";

    S1.Value = "Mohammed3";
    cout << "S1 = " << S1.Value << "\n";

    // Undo operations
    cout << "\nUndo Operations:\n";
    S1.Undo();
    cout << "S1 after undo = " << S1.Value << "\n";
    S1.Undo();
    cout << "S1 after undo = " << S1.Value << "\n";
    S1.Undo();
    cout << "S1 after undo = " << S1.Value << "\n";

    // Redo operations
    cout << "\nRedo Operations:\n";
    S1.Redo();
    cout << "S1 after redo = " << S1.Value << "\n";
    S1.Redo();
    cout << "S1 after redo = " << S1.Value << "\n";
    S1.Redo();
    cout << "S1 after redo = " << S1.Value << "\n";
}

// -------------------------
// 8. Ticket Queue Simulation (clsQueueLine)
// -------------------------
void TestQueueLine()
{
    cout << "\n-- Ticket Queue Simulation Test --\n";

    clsQueueLine PayBillsQueue("A0", 10);
    clsQueueLine SubscriptionsQueue("B0", 5);

    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();
    PayBillsQueue.IssueTicket();

    cout << "\nPay Bills Queue Info:\n";
    PayBillsQueue.PrintInfo();
    PayBillsQueue.PrintTicketsLineRTL();
    PayBillsQueue.PrintTicketsLineLTR();
    PayBillsQueue.PrintAllTickets();
    PayBillsQueue.ServeNextClient();
    cout << "\nPay Bills Queue After Serving One client\n";
    PayBillsQueue.PrintInfo();

    cout << "\nSubscriptions Queue Info:\n";
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.IssueTicket();
    SubscriptionsQueue.PrintInfo();
    SubscriptionsQueue.PrintTicketsLineRTL();
    SubscriptionsQueue.PrintTicketsLineLTR();
    SubscriptionsQueue.PrintAllTickets();
    SubscriptionsQueue.ServeNextClient();
    cout << "\nSubscriptions Queue After Serving One client\n";
    SubscriptionsQueue.PrintInfo();
}