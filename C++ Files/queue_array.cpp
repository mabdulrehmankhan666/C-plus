#include <iostream>
using namespace std;

#define MAX 5   // size of queue

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == MAX - 1)
    {
        cout << "Queue Overflow\n";
        return;
    }

    if (front == -1)   // first element
        front = 0;

    rear++;
    queue[rear] = value;
    cout << "Enqueued: " << value << endl;
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue is empty\n";
        return;
    }

    cout << "Dequeued: " << queue[front] << endl;
    front++;

    // Reset when queue becomes empty
    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
}

int main()
{
    int choice, value;

    while (true)
    {
        cout << "1. Enqueue\n2. Dequeue\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
        }
        else if (choice == 2)
        {
            dequeue();
        }
        else
        {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}