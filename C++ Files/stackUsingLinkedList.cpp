#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node {
    int value;
    Node*next;
};
Node*top =NULL;
void push(int value) {
    Node*newNode =(Node*) malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = top;
    top = newNode;
    cout << "Pushed: " << value << endl;
}

void pop() {
    if (top == NULL) {
        cout << "Stack Underflow\n";
        return ;
    }
    cout << "Popped: " << top->value << endl;
    Node*temp = top;
    top = top->next;
    free(temp);
}

int main()
{
    int choice, value;
    while(true){
    cout << "1. Push\n2. Pop\nEnter your choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter value: ";
        cin >> value;
        push(value);
    }
    else if (choice == 2) {
        pop();
    }
    else {
        cout << "Invalid choice\n";
    }
    }

    return 0;
}