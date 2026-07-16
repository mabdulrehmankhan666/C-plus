// Question:
// Write a C++ program to create a Binary Tree using float data type
// and perform Preorder Traversal without recursion using a menu (if-else).

#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    float data;
    Node *left;
    Node *right;
};

Node *root = NULL;

Node* createNode(float value)
{
    Node *temp = new Node;
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Create Binary Tree
void createTree()
{
    root = createNode(10.5);

    root->left = createNode(5.2);
    root->right = createNode(20.8);

    root->left->left = createNode(3.1);
    root->left->right = createNode(7.4);

    root->right->left = createNode(15.6);
    root->right->right = createNode(25.9);

    cout << "Binary Tree Created Successfully.\n";
}

// Preorder Traversal Without Recursion
void preorder()
{
    if (root == NULL)
    {
        cout << "Tree is Empty.\n";
        return;
    }

    stack<Node*> st;
    st.push(root);

    cout << "Preorder Traversal: ";

    while (!st.empty())
    {
        Node *current = st.top();
        st.pop();

        cout << current->data << " ";

        if (current->right != NULL)
            st.push(current->right);

        if (current->left != NULL)
            st.push(current->left);
    }

    cout << endl;
}

int main()
{
    int choice;

    while (true)
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Create Binary Tree\n";
        cout << "2. Preorder Traversal (Without Recursion)\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            createTree();
        }
        else if (choice == 2)
        {
            preorder();
        }
        else if (choice == 3)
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