#include <iostream>
#include <cstdlib>
using namespace std;
struct Node
{
    int data;
    Node *next;
    Node *prev;
};

Node *list=NULL;

void insert(int value)
{
    Node *temp;
    temp=(Node*)malloc(sizeof(Node));
    temp->data=value;   
    temp->next=NULL;
    if(list==NULL)
    {
        list=temp;
    }
    else
    {
        Node *current=list;
        while(current->next!=NULL)
        {
            current=current->next;
        }
        current->next=temp;
        temp->prev=current;
    }
}
void display()
{
    Node *current=list;
    if (current==NULL)
    {
        cout<<"List is empty"<<endl;
        return;
    }
    while(current!=NULL)
    {
        cout<<current->data<<"->";
        current=current->next;
    }
    cout<<"NULL"<<endl;
}
int search(int key)
{
    Node *current=list;
    int position=1;
    bool found=false;
    while(current!=NULL)
    {
        if(current->data==key)
        {
            cout<<"Element found at position "<<position<<endl;
            found=true;
            return position;
        }
        current=current->next;
        position++;
    }
    cout<<"Element not found"<<endl;
    return -1;
}
int del(int value)
{
    if(list == NULL)
        return -1;
    
    Node *current = list;
    
    if(current->data == value)
    {
        if(current->next == NULL)
        {
            free(current);
            list = NULL;
            return 0;
        }
        list = current->next;
        list->prev = NULL;
        free(current);
        return 0;
    }
    
    while(current != NULL)
    {
        if(current->data == value)
        {
            if(current->next == NULL)
            {
                current->prev->next = NULL;
            }
            else
            {
                current->prev->next = current->next;
                current->next->prev = current->prev;
            }
            free(current);
            return 0;
        }
        current = current->next;
    }
    return -1;
}
int main()
{
    int choice,data,key,value;
    while(true)
    {
        cout<<"1)Insert\n2)Display\n3)Search\n4)Delete\n5)Exit\n";
        cout<<"Enter your choice:";
        cin>>choice;
        if(choice==1)
        {
            cout<<"Enter data to insert:";
            cin>>data;
            insert(data);
        }
        else if(choice==2)
        {
            display();
        }
        else if(choice==3)
        {
            cout<<"Enter element to search:";
            cin>>key;
            search(key);
        }
        else if(choice==4)
        {
            cout<<"Enter element to delete:";
            cin>>value;
            del(value);
            cout<<"element is deleted:";
        }
        else if(choice==5)
        {
            exit(0);
        }
        else
        {
            cout<<"Invalid choice"<<endl;
        }
    }
}