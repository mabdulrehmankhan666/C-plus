#include <iostream>
using namespace std;

#define MAX 5   // stack size

int stack[MAX];
int top = -1;

void push(int value)
{
    if (top == MAX - 1)
    {
        cout << "Stack Overflow\n";
        return;
    }
    top++;
    stack[top] = value;
    cout << "Pushed: " << value << endl;
}

void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow\n";
        return;
    }
    cout << "Popped: " << stack[top] << endl;
    top--;
}

int main()
{
    int choice, value;

    while (true)
    {
        cout << "1. Push\n2. Pop\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            push(value);
        }
        else if (choice == 2)
        {
            pop();
        }
        else
        {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}