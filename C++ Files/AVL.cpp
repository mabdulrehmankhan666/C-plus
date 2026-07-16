#include <iostream>
using namespace std;

struct AVLNode
{
    int data;
    AVLNode *left;
    AVLNode *right;
    int height;
};

AVLNode *Root = NULL;

int height(AVLNode *node)
{
    if (node == NULL)
        return -1;
    return node->height;
}

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int getBalance(AVLNode *node)
{
    if (node == NULL)
        return 0;
    return height(node->left) - height(node->right);
}



AVLNode* shiftRight(AVLNode *current)
{
    AVLNode *temp = current->left;
    AVLNode *temp2 = temp->right;

    temp->right = current;
    current->left = temp2;

    current->height = max(height(current->left), height(current->right)) + 1;
    temp->height = max(height(temp->left), height(temp->right)) + 1;

    return temp;
}


AVLNode* shiftLeft(AVLNode *current)
{
    AVLNode *temp = current->right;
    AVLNode *temp2 = temp->left;

    temp->left = current;
    current->right = temp2;

    current->height = max(height(current->left), height(current->right)) + 1;
    temp->height = max(height(temp->left), height(temp->right)) + 1;

    return temp;
}

AVLNode* doubleShiftLeftRight(AVLNode *current)
{
    current->left = shiftLeft(current->left);
    return shiftRight(current);
}


AVLNode* doubleShiftRightLeft(AVLNode *current)
{
    current->right = shiftRight(current->right);
    return shiftLeft(current);
}



AVLNode* insertAVL(AVLNode *current, int value)
{
    if (current == NULL)
    {
        AVLNode *temp = new AVLNode();
        temp->data = value;
        temp->left = NULL;
        temp->right = NULL;
        temp->height = 0;
        return temp;
    }

    if (value < current->data)
        current->left = insertAVL(current->left, value);
    else if (value > current->data)
        current->right = insertAVL(current->right, value);
    else
        return current; 

    current->height = max(height(current->left), height(current->right)) + 1;

    int balance = getBalance(current);

    
    if (balance > 1 && value < current->left->data)
        return shiftRight(current);


    if (balance < -1 && value > current->right->data)
        return shiftLeft(current);

    
    if (balance > 1 && value > current->left->data)
        return doubleShiftLeftRight(current);

    
    if (balance < -1 && value < current->right->data)
        return doubleShiftRightLeft(current);

    return current;
}



AVLNode* findMin(AVLNode *node)
{
    while (node->left != NULL)
        node = node->left;
    return node;
}



AVLNode* deleteAVL(AVLNode *root, int value)
{
    if (root == NULL)
        return root;

    if (value < root->data)
        root->left = deleteAVL(root->left, value);
    else if (value > root->data)
        root->right = deleteAVL(root->right, value);
    else
    {
        
        if (root->left == NULL || root->right == NULL)
        {
            AVLNode *temp = root->left ? root->left : root->right;

            if (temp == NULL)
            {
                temp = root;
                root = NULL;
            }
            else
                *root = *temp;

            delete temp;
        }
        else
        {
            AVLNode *temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteAVL(root->right, temp->data);
        }
    }

    if (root == NULL)
        return root;

    root->height = max(height(root->left), height(root->right)) + 1;

    int balance = getBalance(root);

    
    if (balance > 1 && getBalance(root->left) >= 0)
        return shiftRight(root);

    
    if (balance > 1 && getBalance(root->left) < 0)
        return doubleShiftLeftRight(root);

    
    if (balance < -1 && getBalance(root->right) <= 0)
        return shiftLeft(root);

    
    if (balance < -1 && getBalance(root->right) > 0)
        return doubleShiftRightLeft(root);

    return root;
}



void search(AVLNode *current, int value)
{
    if (current == NULL)
    {
        cout << "Value not Found\n";
        return;
    }

    if (current->data == value)
    {
        cout << "Value Found\n";
        return;
    }

    if (value < current->data)
        search(current->left, value);
    else
        search(current->right, value);
}



void InOrder(AVLNode *root)
{
    if (root != NULL)
    {
        InOrder(root->left);
        cout << root->data << " ";
        InOrder(root->right);
    }
}



int main()
{
    int ch, value;

    while (true)
    {
        cout << "\n1.Insert\n2.Delete\n3.Search\n4.Display InOrder\n5.Exit\n";
        cin >> ch;

        if (ch == 1)
        {
            cout << "Enter value: ";
            cin >> value;
            Root = insertAVL(Root, value);
        }
        else if (ch == 2)
        {
            cout << "Enter value to delete: ";
            cin >> value;
            Root = deleteAVL(Root, value);
        }
        else if (ch == 3)
        {
            cout << "Enter value to search: ";
            cin >> value;
            search(Root, value);
        }
        else if (ch == 4)
        {
            cout << "InOrder: ";
            InOrder(Root);
            cout << endl;
        }
        else if (ch == 5)
        {
            break;
        }
        else
        {
            cout << "Invalid choice\n";
        }
    }
    return 0;
}