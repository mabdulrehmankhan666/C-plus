// Binary Tree using Integer Values
// Menu Driven Program using if-else
// BFS (Level Order Traversal)

#include <iostream>
#include <queue>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node *root = NULL;

// Create Node
Node* createNode(int value)
{
    Node *temp = new Node;
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Search Node
Node* search(Node *root, int value)
{
    if (root == NULL)
        return NULL;

    queue<Node*> q;
    q.push(root);

    while (!q.empty())
    {
        Node *cur = q.front();
        q.pop();

        if (cur->data == value)
            return cur;

        if (cur->left != NULL)
            q.push(cur->left);

        if (cur->right != NULL)
            q.push(cur->right);
    }

    return NULL;
}

// Insert Root
void insertRoot(int value)
{
    if (root == NULL)
    {
        root = createNode(value);
        cout << "Root Inserted.\n";
    }
    else
    {
        cout << "Root already exists.\n";
    }
}

// Insert Left Child
void insertLeft(int parent, int value)
{
    Node *p = search(root, parent);

    if (p == NULL)
    {
        cout << "Parent not found.\n";
        return;
    }

    if (p->left != NULL)
    {
        cout << "Left child already exists.\n";
        return;
    }

    p->left = createNode(value);
    cout << "Left Child Inserted.\n";
}

// Insert Right Child
void insertRight(int parent, int value)
{
    Node *p = search(root, parent);

    if (p == NULL)
    {
        cout << "Parent not found.\n";
        return;
    }

    if (p->right != NULL)
    {
        cout << "Right child already exists.\n";
        return;
    }

    p->right = createNode(value);
    cout << "Right Child Inserted.\n";
}

// BFS Traversal
void BFS()
{
    if (root == NULL)
    {
        cout << "Tree is empty.\n";
        return;
    }

    queue<Node*> q;
    q.push(root);

    cout << "BFS Traversal: ";

    while (!q.empty())
    {
        Node *cur = q.front();
        q.pop();

        cout << cur->data << " ";

        if (cur->left != NULL)
            q.push(cur->left);

        if (cur->right != NULL)
            q.push(cur->right);
    }

    cout << endl;
}

int main()
{
    int choice, value, parent;

    while (true)
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Insert Root\n";
        cout << "2. Insert Left Child\n";
        cout << "3. Insert Right Child\n";
        cout << "4. Print BFS Traversal\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter Root Value: ";
            cin >> value;
            insertRoot(value);
        }
        else if (choice == 2)
        {
            cout << "Enter Parent Value: ";
            cin >> parent;
            cout << "Enter Left Child Value: ";
            cin >> value;
            insertLeft(parent, value);
        }
        else if (choice == 3)
        {
            cout << "Enter Parent Value: ";
            cin >> parent;
            cout << "Enter Right Child Value: ";
            cin >> value;
            insertRight(parent, value);
        }
        else if (choice == 4)
        {
            BFS();
        }
        else if (choice == 5)
        {
            cout << "Program Ended.\n";
            break;
        }
        else
        {
            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}