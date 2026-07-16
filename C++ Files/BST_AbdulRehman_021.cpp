#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* curr, int value) {
    if (curr == NULL) {
        return createNode(value);
    }
    if (value < curr->data) {
        curr->left = insert(curr->left, value);
    } else if (value > curr->data) {
        curr->right = insert(curr->right, value);
    }
    return curr;
}

void search(Node* curr, int key) {
    if (curr == NULL) {
        cout << "Element not found\n";
        return;
    }
    if (curr->data == key) {
        cout << "Element found\n";
        return;
    }
    if (key < curr->data) {
        search(curr->left, key);
    } else {
        search(curr->right, key);
    }
}

Node* findMin(Node* curr) {
    while (curr->left != NULL) {
        curr = curr->left;
    }
    return curr;
}

Node* deleteNode(Node* curr, int key) {
    if (curr == NULL) {
        return curr;
    }
    if (key < curr->data) {
        curr->left = deleteNode(curr->left, key);
    } else if (key > curr->data) {
        curr->right = deleteNode(curr->right, key);
    } else {
        if (curr->left == NULL) {
            Node* temp = curr->right;
            delete curr;
            return temp;
        } else if (curr->right == NULL) {
            Node* temp = curr->left;
            delete curr;
            return temp;
        }
        Node* temp = findMin(curr->right);
        curr->data = temp->data;
        curr->right = deleteNode(curr->right, temp->data);
    }
    return curr;
}

void inorder(Node* curr) {
    if (curr != NULL) {
        inorder(curr->left);
        cout << curr->data << " ";
        inorder(curr->right);
    }
}

void preorder(Node* curr) {
    if (curr != NULL) {
        cout << curr->data << " ";
        preorder(curr->left);
        preorder(curr->right);
    }
}

void postorder(Node* curr) {
    if (curr != NULL) {
        postorder(curr->left);
        postorder(curr->right);
        cout << curr->data << " ";
    }
}

int main() {
    Node* curr = NULL;
    int choice, value;

    do {
        cout << "\n Binary Search Tree Menu -\n";
        cout << "1. Insert\n";
        cout << "2. Search\n";
        cout << "3. Delete\n";
        cout << "4. Inorder\n";
        cout << "5. Preorder\n";
        cout << "6. Postorder\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            curr = insert(curr, value);
        } else if (choice == 2) {
            cout << "Enter value to search: ";
            cin >> value;
            search(curr, value);
        } else if (choice == 3) {
            cout << "Enter value to delete: ";
            cin >> value;
            curr = deleteNode(curr, value);
        } else if (choice == 4) {
            cout << "Inorder: ";
            inorder(curr);
            cout << endl;
        } else if (choice == 5) {
            cout << "Preorder: ";
            preorder(curr);
            cout << endl;
        } else if (choice == 6) {
            cout << "Postorder: ";
            postorder(curr);
            cout << endl;
        } else if (choice == 7) {
            cout << "Program ended.\n";
        } else {
            cout << "Invalid choice!\n";
        }
    } while (choice != 7);

    return 0;
}