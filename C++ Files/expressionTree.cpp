#include <iostream>
#include <cstdlib>
#include <stack>
using namespace std;
struct ETNode
{
    char data;
    ETNode *left;
    ETNode *right;
};

ETNode *construct_ET(string postfix)
{
    stack<ETNode*> s;
    for (int i=0; i<postfix.length(); i++)
    {
        char c=postfix[i];
        if (isdigit(c))
        {
            ETNode temp=(ETNode)malloc(sizeof(ETNode));
            temp->data=postfix[i];
            temp->left=NULL;
            temp->right=NULL;
            s.push(temp);
        }
        else 
        {
            ETNode temp=(ETNode)malloc(sizeof(ETNode));
            temp->data=postfix[i];
            temp->right=s.top();s.pop();
            temp->left=s.top();s.pop();
            s.push(temp);
        }
    }
    ETNode *root=s.top();
    return root;
}

void postorder(ETNode *root)
{
    if (root!=NULL)
    {
        postorder(root->left);
        postorder(root->right);
        cout<<root->data;
    }
}

void preorder(ETNode *root)
{
    if (root!=NULL)
    {
        cout<<root->data;
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(ETNode *root)
{
    if (root!=NULL)
    {
        inorder(root->left);
        cout<<root->data;
        inorder(root->right);
    }
}

int main()
{
    string postfix;
    cout<<"Enter postfix expression.";
    cin>>postfix;
    ETNode *root=construct_ET(postfix);
    cout<<"Expression tree constructed."<<endl;
    return 0;
}