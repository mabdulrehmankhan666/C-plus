#include <iostream>
using namespace std;

#define SIZE 10

int HashTable[SIZE];
int flag[SIZE];   // 0 = empty, 1 = occupied

// ---------------- INSERT FUNCTION ----------------
void insert_HTLP(int value)
{
    int index = value % SIZE;
    int start = index;

    while (true)
    {
        if (flag[index] == 0)
        {
            HashTable[index] = value;
            flag[index] = 1;
            cout << "Inserted at index " << index << endl;
            return;
        }

        index++;
        if (index == SIZE)
            index = 0;

        // Table full condition
        if (index == start)
        {
            cout << "Hash Table is Full!" << endl;
            return;
        }
    }
}

// ---------------- SEARCH FUNCTION ----------------
void search(int value)
{
    int index = value % SIZE;
    int start = index;

    while (flag[index] == 1)
    {
        if (HashTable[index] == value)
        {
            cout << "Value Found at index " << index << endl;
            return;
        }

        index++;
        if (index == SIZE)
            index = 0;

        if (index == start)
            break;
    }

    cout << "Value Not Found" << endl;
}

// ---------------- DISPLAY FUNCTION ----------------
void display()
{
    cout << "\nHash Table:\n";
    for (int i = 0; i < SIZE; i++)
    {
        if (flag[i] == 1)
            cout << i << " --> " << HashTable[i] << endl;
        else
            cout << i << " --> Empty" << endl;
    }
}

// ---------------- MAIN FUNCTION ----------------
int main()
{
    int value, ch;

    // Initialize hash table
    for (int i = 0; i < SIZE; i++)
    {
        flag[i] = 0;
    }

    while (true)
    {
        cout << "\n1. Insert\n2. Search\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (ch == 1)
        {
            cout << "Enter value to insert: ";
            cin >> value;
            insert_HTLP(value);
        }
        else if (ch == 2)
        {
            cout << "Enter value to search: ";
            cin >> value;
            search(value);
        }
        else if (ch == 3)
        {
            display();
        }
        else if (ch == 4)
        {
            cout << "Program Ended." << endl;
            break;
        }
        else
        {
            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}