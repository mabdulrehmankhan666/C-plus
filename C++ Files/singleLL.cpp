/*
Implement a singly linked list insertion function on nth position
where n is the last digit of a number.
Example: 767 -> last digit = 7
Insert the value at the 7th position (after 6 nodes).

If the linked list has fewer than n nodes:
- Insert odd value at the beginning.
- Insert even value at the end.

Also display the linked list in reverse using iteration.
*/

#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *list = NULL;

// Insert at End
void insertEnd(int value)
{
    Node *temp = (Node *)malloc(sizeof(Node));
    temp->data = value;
    temp->next = NULL;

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
    }
}

// Insert at Beginning
void insertBeginning(int value)
{
    Node *temp = (Node *)malloc(sizeof(Node));

    temp->data = value;
    temp->next = list;
    list = temp;
}

// Insert at Nth Position
void insertNth(int number, int value)
{
    int n = number % 10;

    int count = 0;
    Node *cur = list;

    while (cur != NULL)
    {
        count++;
        cur = cur->next;
    }

    if (count < n)
    {
        if (value % 2 != 0)
        {
            insertBeginning(value);
            cout << "List has less than " << n << " nodes." << endl;
            cout << "Odd value inserted at beginning." << endl;
        }
        else
        {
            insertEnd(value);
            cout << "List has less than " << n << " nodes." << endl;
            cout << "Even value inserted at end." << endl;
        }

        return;
    }

    Node *temp = (Node *)malloc(sizeof(Node));
    temp->data = value;

    if (n == 1)
    {
        temp->next = list;
        list = temp;
        return;
    }

    cur = list;

    for (int i = 1; i < n - 1; i++)
    {
        cur = cur->next;
    }

    temp->next = cur->next;
    cur->next = temp;
}

// Display
void display()
{
    Node *cur = list;

    while (cur != NULL)
    {
        cout << cur->data << " -> ";
        cur = cur->next;
    }

    cout << "NULL" << endl;
}

// Reverse Display using Iteration
void reverseDisplay()
{
    if (list == NULL)
    {
        cout << "List is Empty." << endl;
        return;
    }

    int arr[100];
    int i = 0;

    Node *cur = list;

    while (cur != NULL)
    {
        arr[i] = cur->data;
        i++;
        cur = cur->next;
    }

    cout << "Reverse Display: ";

    for (int j = i - 1; j >= 0; j--)
    {
        cout << arr[j] << " -> ";
    }

    cout << "NULL" << endl;
}

int main()
{
    int choice;
    int value;
    int number;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Insert at End" << endl;
        cout << "2. Insert on Nth Position" << endl;
        cout << "3. Display" << endl;
        cout << "4. Reverse Display" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            insertEnd(value);
        }
        else if (choice == 2)
        {
            cout << "Enter number (e.g. 767): ";
            cin >> number;

            cout << "Enter value to insert: ";
            cin >> value;

            insertNth(number, value);
        }
        else if (choice == 3)
        {
            display();
        }
        else if (choice == 4)
        {
            reverseDisplay();
        }
        else if (choice == 5)
        {
            cout << "Exiting Program..." << endl;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}