/*
Objective #09

Implement a Doubly Linked List with the following operations:

1. Insert an element.
2. Print the list.
3. Reverse the list
   - Change pointers from previous to next and next to previous.
   - After reversing, the head should point to the last node.
4. Find the minimum element in the list.
5. Find the maximum element in the list.
*/

#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node
{
    int data;
    Node *prev;
    Node *next;
};

Node *list = NULL;

// Insert at End
void insert(int value)
{
    Node *temp;
    temp = (Node *)malloc(sizeof(Node));

    temp->data = value;
    temp->next = NULL;
    temp->prev = NULL;

    if (list == NULL)
    {
        list = temp;
    }
    else
    {
        Node *cur = list;

        while (cur->next != NULL)
        {
            cur = cur->next;
        }

        cur->next = temp;
        temp->prev = cur;
    }
}

// Print List
void display()
{
    Node *cur = list;

    while (cur != NULL)
    {
        cout << cur->data << " <-> ";
        cur = cur->next;
    }

    cout << "NULL" << endl;
}

// Reverse List
void reverseList()
{
    Node *cur = list;
    Node *temp = NULL;

    while (cur != NULL)
    {
        temp = cur->prev;
        cur->prev = cur->next;
        cur->next = temp;

        cur = cur->prev;
    }

    if (temp != NULL)
    {
        list = temp->prev;
    }

    cout << "List Reversed Successfully." << endl;
}

// Find Minimum
void minimum()
{
    if (list == NULL)
    {
        cout << "List is Empty." << endl;
        return;
    }

    Node *cur = list;
    int min = cur->data;

    while (cur != NULL)
    {
        if (cur->data < min)
        {
            min = cur->data;
        }

        cur = cur->next;
    }

    cout << "Minimum Element = " << min << endl;
}

// Find Maximum
void maximum()
{
    if (list == NULL)
    {
        cout << "List is Empty." << endl;
        return;
    }

    Node *cur = list;
    int max = cur->data;

    while (cur != NULL)
    {
        if (cur->data > max)
        {
            max = cur->data;
        }

        cur = cur->next;
    }

    cout << "Maximum Element = " << max << endl;
}

int main()
{
    int choice, value;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Insert" << endl;
        cout << "2. Print List" << endl;
        cout << "3. Reverse List" << endl;
        cout << "4. Find Minimum" << endl;
        cout << "5. Find Maximum" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter Value: ";
            cin >> value;
            insert(value);
        }
        else if (choice == 2)
        {
            display();
        }
        else if (choice == 3)
        {
            reverseList();
        }
        else if (choice == 4)
        {
            minimum();
        }
        else if (choice == 5)
        {
            maximum();
        }
        else if (choice == 6)
        {
            cout << "Program Ended." << endl;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}
