// Binary Search Tree (Without Recursion)
// 1. Insert
// 2. Postorder Traversal
// 3. Print Descending Order
// 4. Exit

#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;
};

Node *root = NULL;

// Insert into BST
void insert(int value)
{
    Node *temp = new Node;
    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    if (root == NULL)
    {
        root = temp;
        return;
    }

    Node *cur = root;

    while (true)
    {
        if (value < cur->data)
        {
            if (cur->left == NULL)
            {
                cur->left = temp;
                break;
            }
            cur = cur->left;
        }
        else
        {
            if (cur->right == NULL)
            {
                cur->right = temp;
                break;
            }
            cur = cur->right;
        }
    }
}

// Postorder Traversal Without Recursion
void postorder()
{
    if (root == NULL)
    {
        cout << "Tree is empty.\n";
        return;
    }

    stack<Node *> s1, s2;
    s1.push(root);

    while (!s1.empty())
    {
        Node *temp = s1.top();
        s1.pop();

        s2.push(temp);

        if (temp->left != NULL)
            s1.push(temp->left);

        if (temp->right != NULL)
            s1.push(temp->right);
    }

    cout << "Postorder: ";

    while (!s2.empty())
    {
        cout << s2.top()->data << " ";
        s2.pop();
    }

    cout << endl;
}

// Print BST in Descending Order Without Recursion
void descending()
{
    if (root == NULL)
    {
        cout << "Tree is empty.\n";
        return;
    }

    stack<Node *> st;
    Node *cur = root;

    cout << "Descending Order: ";

    while (cur != NULL || !st.empty())
    {
        while (cur != NULL)
        {
            st.push(cur);
            cur = cur->right;
        }

        cur = st.top();
        st.pop();

        cout << cur->data << " ";

        cur = cur->left;
    }

    cout << endl;
}

int main()
{
    int choice, value;

    do
    {
        cout << "\n===== BST MENU =====\n";
        cout << "1. Insert\n";
        cout << "2. Postorder Traversal\n";
        cout << "3. Print Descending Order\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            insert(value);
            break;

        case 2:
            postorder();
            break;

        case 3:
            descending();
            break;

        case 4:
            cout << "Program Ended.\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}