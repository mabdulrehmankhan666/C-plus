#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int value;
    Node*next;
};

Node*front = NULL;
Node*rear = NULL;

void enqueue(int value) {
    Node*newNode = (Node*) malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = NULL;

    if (rear == NULL) { 
        front =newNode;
        rear = newNode;
    } else {
        rear->next = newNode; 
        rear = newNode;       
    }
    cout << "Enqueued: " << value << endl;
}

void dequeue() {
    if (front == NULL) {
        cout << "Queue is empty\n";
        return;
    }
    Node*temp = front;
    cout << "Dequeued: " << front->value << endl;
    front = front->next;
    if (front == NULL)
        rear = NULL;
        free(temp);
}

int main() {
    int choice, value;
    while (true) {
        cout << "1. Enqueue\n2. Dequeue\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
        } else if (choice == 2) {
            dequeue();
        } else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}