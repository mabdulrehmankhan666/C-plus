#include<iostream>
using namespace std;

int HashTable[10], flag[10];

void insert_HTLP(int value)
{
    int index = value % 10;
    int start = index;
    int i = 1;   // added for quadratic step

    while(true)
    {
        if(flag[index] == 0)
        {
            HashTable[index] = value;
            flag[index] = 1;
            return;
        }

        // 🔁 ONLY CHANGE (linear → quadratic)
        index = (index + i*i) % 10;
        i++;

        if(index == start)
            return;
    }
}

void search(int value)
{
    int index = value % 10;
    int start = index;
    int i = 1;   // added for quadratic step

    while(flag[index] == 1)
    {
        if(HashTable[index] == value)
        {
            cout << "Value Found at index " << index << endl;
            return;
        }

        
        index = (index + i*i) % 10;
        i++;

        if(index == start)
            break;
    }

    cout << "Value Not Found" << endl;
}

void display()
{
    for(int i = 0; i < 10; i++)
        cout << HashTable[i] << endl;
}

int main()
{
    int value, ch;

    for(int i = 0; i < 10; i++)
        flag[i] = 0;

    while(true)
    {
        cout<<"1.Insert\n2.Search\n3.Display\n4.Exit\n";
        cin>>ch;

        if(ch == 1)
        {
            cout<<"Enter value you want to insert:\n";
            cin>>value;
            insert_HTLP(value);
        }

        if(ch == 2)
        {
            cout<<"Enter value you want to search:\n";
            cin>>value;
            search(value);
        }

        if(ch == 3)
        {
            display();
        }

        if(ch == 4)
        {
            break;
        }
    }
