#include <iostream>
#include <stdlib.h>
using namespace std;

#define SIZE 10


struct Node
{
    int value;
    Node *next;
};


Node* HashTable[SIZE];


void init()
{
    for(int i = 0; i < SIZE; i++)
        HashTable[i] = NULL;
}


int hashFunction(int value)
{
    return value % SIZE;
}


void insert(int value)
{
    int index = hashFunction(value);

    Node temp = (Node)malloc(sizeof(Node));
    temp->value = value;
    temp->next = NULL;

    if(HashTable[index] == NULL)
    {
        HashTable[index] = temp;
    }
    else
    {
        Node *curr = HashTable[index];
        while(curr->next != NULL)
            curr = curr->next;
        curr->next = temp;
    }
}
void search(int value)
{
    int index = hashFunction(value);
    Node *curr = HashTable[index];

    while(curr != NULL)
    {
        if(curr->value == value)
        {
            cout << "Value Found at index " << index << endl;
            return;
        }
        curr = curr->next;
    }
    cout << "Value Not Found" << endl;
}


void display()
{
    for(int i = 0; i < SIZE; i++)
    {
        cout << i << " : ";
        Node *curr = HashTable[i];
        while(curr != NULL)
        {
            cout << curr->value << " -> ";
            curr = curr->next;
        }
        cout << "NULL" << endl;
    }
}

int main()
{
    int ch, value;
    init();

    while(true)
    {
        cout << "\n1. Insert";
        cout << "\n2. Search";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> ch;

        if(ch == 1)
        {
            cout << "Enter value to insert: ";
            cin >> value;
            insert(value);
        }
        else if(ch == 2)
        {
            cout << "Enter value to search: ";
            cin >> value;
            search(value);
        }
        else if(ch == 3)
        {
            display();
        }
        else if(ch == 4)
        {
            break;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    }
    return 0;
}