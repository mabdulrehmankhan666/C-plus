#include <iostream>
#include <string>
using namespace std;

//===========================
// BOOK NODE (Linked List)
//===========================

struct Book
{
    int id;
    string title;
    string author;
    bool issued;

    Book *next;
};

Book *head = NULL;

//===========================
// BST NODE
//===========================

struct BSTNode
{
    int id;
    BSTNode *left;
    BSTNode *right;
};

BSTNode *root = NULL;

//===========================
// STACK NODE (Undo Delete)
//===========================

struct StackNode
{
    Book data;
    StackNode *next;
};

StackNode *top = NULL;

//===========================
// HASH TABLE (Login)
//===========================

string username[10];
string password[10];

//===========================
// HASH FUNCTION
//===========================

int hashFunction(string user)
{
    int sum = 0;

    for(int i=0;i<user.length();i++)
        sum += user[i];

    return sum % 10;
}

//===========================
// CREATE DEFAULT LOGIN
//===========================

void createLogin()
{
    int index = hashFunction("admin");

    username[index] = "admin";
    password[index] = "123";
}

//===========================
// LOGIN
//===========================

bool login()
{
    string user,pass;

    cout<<"Username : ";
    cin>>user;

    cout<<"Password : ";
    cin>>pass;

    int index = hashFunction(user);

    if(username[index]==user && password[index]==pass)
    {
        cout<<"\nLogin Successful\n";
        return true;
    }
    else
    {
        cout<<"\nInvalid Username or Password\n";
        return false;
    }
}

//===========================
// BST INSERT
//===========================

BSTNode* insertBST(BSTNode *node,int id)
{
    if(node==NULL)
    {
        BSTNode *temp=new BSTNode;

        temp->id=id;
        temp->left=NULL;
        temp->right=NULL;

        return temp;
    }

    if(id<node->id)
        node->left=insertBST(node->left,id);

    else if(id>node->id)
        node->right=insertBST(node->right,id);

    return node;
}

//===========================
// ADD BOOK
//===========================

void addBook()
{
    Book *temp=new Book;

    cout<<"\nBook ID : ";
    cin>>temp->id;

    cin.ignore();

    cout<<"Book Title : ";
    getline(cin,temp->title);

    cout<<"Author : ";
    getline(cin,temp->author);

    temp->issued=false;
    temp->next=NULL;

    if(head==NULL)
    {
        head=temp;
    }
    else
    {
        Book *cur=head;

        while(cur->next!=NULL)
            cur=cur->next;

        cur->next=temp;
    }

    root=insertBST(root,temp->id);

    cout<<"\nBook Added Successfully\n";
}

//===========================
// PUSH INTO STACK
//===========================

void push(Book b)
{
    StackNode *temp=new StackNode;

    temp->data=b;
    temp->next=top;

    top=temp;
}

//===========================
// DELETE BOOK
//===========================

void deleteBook()
{
    if(head==NULL)
    {
        cout<<"\nNo Books Found\n";
        return;
    }

    int id;

    cout<<"\nEnter Book ID : ";
    cin>>id;

    Book *cur=head;
    Book *prev=NULL;

    while(cur!=NULL && cur->id!=id)
    {
        prev=cur;
        cur=cur->next;
    }

    if(cur==NULL)
    {
        cout<<"\nBook Not Found\n";
        return;
    }

    push(*cur);

    if(prev==NULL)
        head=head->next;

    else
        prev->next=cur->next;

    delete cur;

    cout<<"\nBook Deleted Successfully\n";
}

//===========================
// DISPLAY BOOKS
//===========================

void displayBooks()
{
    if(head==NULL)
    {
        cout<<"\nNo Books Available\n";
        return;
    }

    Book *cur=head;

    cout<<"\n==============================\n";

    while(cur!=NULL)
    {
        cout<<"Book ID : "<<cur->id<<endl;
        cout<<"Title   : "<<cur->title<<endl;
        cout<<"Author  : "<<cur->author<<endl;

        if(cur->issued)
            cout<<"Status  : Issued\n";
        else
            cout<<"Status  : Available\n";

        cout<<"--------------------------\n";

        cur=cur->next;
    }
}
//===========================
// BST SEARCH
//===========================

BSTNode* searchBST(BSTNode *node, int id)
{
    if(node == NULL || node->id == id)
        return node;

    if(id < node->id)
        return searchBST(node->left, id);

    return searchBST(node->right, id);
}

//===========================
// LINEAR SEARCH
//===========================

void searchBook()
{
    if(head == NULL)
    {
        cout << "\nNo Books Available\n";
        return;
    }

    int id;

    cout << "\nEnter Book ID : ";
    cin >> id;

    // Check BST first
    if(searchBST(root, id) == NULL)
    {
        cout << "\nBook Not Found\n";
        return;
    }

    Book *cur = head;

    while(cur != NULL)
    {
        if(cur->id == id)
        {
            cout << "\nBook Found\n\n";

            cout << "Book ID : " << cur->id << endl;
            cout << "Title   : " << cur->title << endl;
            cout << "Author  : " << cur->author << endl;

            if(cur->issued)
                cout << "Status  : Issued\n";
            else
                cout << "Status  : Available\n";

            return;
        }

        cur = cur->next;
    }
}

//===========================
// BUBBLE SORT
//===========================

void sortBooks()
{
    if(head == NULL || head->next == NULL)
    {
        cout << "\nNot Enough Books\n";
        return;
    }

    Book *i;
    Book *j;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->id > j->id)
            {
                swap(i->id, j->id);
                swap(i->title, j->title);
                swap(i->author, j->author);
                swap(i->issued, j->issued);
            }
        }
    }

    cout << "\nBooks Sorted Successfully\n";
}

//===========================
// ISSUE BOOK
//===========================

void issueBook()
{
    if(head == NULL)
    {
        cout << "\nNo Books Available\n";
        return;
    }

    int id;

    cout << "\nEnter Book ID : ";
    cin >> id;

    Book *cur = head;

    while(cur != NULL)
    {
        if(cur->id == id)
        {
            if(cur->issued)
            {
                cout << "\nBook Already Issued\n";
            }
            else
            {
                cur->issued = true;
                cout << "\nBook Issued Successfully\n";
            }

            return;
        }

        cur = cur->next;
    }

    cout << "\nBook Not Found\n";
}

//===========================
// RETURN BOOK
//===========================

void returnBook()
{
    if(head == NULL)
    {
        cout << "\nNo Books Available\n";
        return;
    }

    int id;

    cout << "\nEnter Book ID : ";
    cin >> id;

    Book *cur = head;

    while(cur != NULL)
    {
        if(cur->id == id)
        {
            if(cur->issued == false)
            {
                cout << "\nBook is Already Available\n";
            }
            else
            {
                cur->issued = false;
                cout << "\nBook Returned Successfully\n";
            }

            return;
        }

        cur = cur->next;
    }

    cout << "\nBook Not Found\n";
}
//===========================
// QUEUE NODE
//===========================

struct QueueNode
{
    string name;
    QueueNode *next;
};

QueueNode *front = NULL;
QueueNode *rear = NULL;

//===========================
// ENQUEUE
//===========================

void enqueue(string name)
{
    QueueNode *temp = new QueueNode;

    temp->name = name;
    temp->next = NULL;

    if(front == NULL)
    {
        front = rear = temp;
    }
    else
    {
        rear->next = temp;
        rear = temp;
    }
}

//===========================
// DEQUEUE
//===========================

void dequeue()
{
    if(front == NULL)
    {
        cout << "\nWaiting Queue is Empty\n";
        return;
    }

    cout << "\nBook Issued To : " << front->name << endl;

    QueueNode *temp = front;

    front = front->next;

    if(front == NULL)
        rear = NULL;

    delete temp;
}

//===========================
// DISPLAY WAITING QUEUE
//===========================

void displayQueue()
{
    if(front == NULL)
    {
        cout << "\nWaiting Queue is Empty\n";
        return;
    }

    QueueNode *cur = front;

    cout << "\nWaiting Queue\n\n";

    while(cur != NULL)
    {
        cout << cur->name << endl;
        cur = cur->next;
    }
}

//===========================
// UNDO DELETE
//===========================

void undoDelete()
{
    if(top == NULL)
    {
        cout << "\nNothing to Undo\n";
        return;
    }

    StackNode *temp = top;

    Book *newBook = new Book;

    *newBook = temp->data;

    newBook->next = head;

    head = newBook;

    root = insertBST(root, newBook->id);

    top = top->next;

    delete temp;

    cout << "\nBook Restored Successfully\n";
}

//===========================
// MAIN FUNCTION
//===========================

int main()
{
    createLogin();

    if(login() == false)
        return 0;

    int choice;

    while(true)
    {
        cout << "\n==============================";
        cout << "\n LIBRARY MANAGEMENT SYSTEM";
        cout << "\n==============================";
        cout << "\n1. Add Book";
        cout << "\n2. Delete Book";
        cout << "\n3. Display Books";
        cout << "\n4. Search Book";
        cout << "\n5. Sort Books";
        cout << "\n6. Issue Book";
        cout << "\n7. Return Book";
        cout << "\n8. Add Student to Waiting Queue";
        cout << "\n9. Display Waiting Queue";
        cout << "\n10. Issue Book to Waiting Student";
        cout << "\n11. Undo Delete";
        cout << "\n12. Exit";

        cout << "\n\nEnter Choice : ";
        cin >> choice;

        if(choice == 1)
        {
            addBook();
        }
        else if(choice == 2)
        {
            deleteBook();
        }
        else if(choice == 3)
        {
            displayBooks();
        }
        else if(choice == 4)
        {
            searchBook();
        }
        else if(choice == 5)
        {
            sortBooks();
        }
        else if(choice == 6)
        {
            issueBook();

            char ch;

            cout << "\nBook not available? Add student to waiting queue (y/n): ";
            cin >> ch;

            if(ch == 'y' || ch == 'Y')
            {
                string name;

                cin.ignore();

                cout << "Student Name : ";
                getline(cin, name);

                enqueue(name);
            }
        }
        else if(choice == 7)
        {
            returnBook();

            if(front != NULL)
            {
                cout << "\nWaiting Student Found...\n";
                dequeue();
            }
        }
        else if(choice == 8)
        {
            string name;

            cin.ignore();

            cout << "\nStudent Name : ";
            getline(cin, name);

            enqueue(name);
        }
        else if(choice == 9)
        {
            displayQueue();
        }
        else if(choice == 10)
        {
            dequeue();
        }
        else if(choice == 11)
        {
            undoDelete();
        }
        else if(choice == 12)
        {
            cout << "\nThank You!\n";
            break;
        }
        else
        {
            cout << "\nInvalid Choice\n";
        }
    }

    return 0;
}