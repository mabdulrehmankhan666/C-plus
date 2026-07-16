#include <iostream>
#include <stdlib.h>
using namespace std;
 
struct SNode{
    int SNo;
    SNode *SNext;
    SNode *curr2;
};

struct CNode {
    int CNo;
    CNode *CNext;
    SNode *stu_list;
};
 CNode *Clist=NULL;

void insert_course(int CNo)
 {
    CNode *temp;
    temp=(CNode*)malloc(sizeof(CNode));
    temp->CNo=CNo;
    temp->CNext=NULL;
    temp-> stu_list=NULL;
    if(Clist==NULL)
    {
        Clist=temp;
    }
 }
void insert_stu(int SNo, int CNo)
{
    CNode *curr = Clist;

    while (curr != NULL)
    {
        if (curr->CNo == CNo)
        {
            SNode temp = (SNode)malloc(sizeof(SNode));
            temp->SNo = SNo;
            temp->SNext = NULL;

            if (curr->stu_list == NULL)
            {
                curr->stu_list = temp;
            }
            else
            {
                SNode *curr2 = curr->stu_list;
                while (curr2->SNext != NULL)
                    curr2 = curr2->SNext;

                curr2->SNext = temp;
            }
            return;   //
        }
        curr = curr->CNext;   
    }

    cout << "Course not found!" << endl;   // 
}

 void display()
 {
    CNode *temp=Clist;
    while(temp!=NULL)
    {
        cout<<"value:"<<temp->CNo<<";" ;
        
        
        SNode *temp2=temp-> stu_list;
        while(temp2!=NULL)
        {
            cout<<"value:"<< temp2->SNo << ";";
            temp2=temp2->SNext;
        }
    cout << endl;
    temp=temp->CNext;
    }
 }

 int main()
 {
    int ch;
    int CNo;
    int SNo;
    while(true)
    {
        cout <<"1. Select yur choice:"<<endl;
        cout <<"2.Insert a course:"<<endl;
        cout <<"3. Insert a student for the course:"<<endl;
        cout <<"4. Display your list"<<endl;
        cout <<"5.Exit"<<endl;
        cout <<"Enter choice"<<endl;
        cin >> ch;
        if(ch==1)
        {
            cout<< "Insert the courses you wsnt to offer:";
            cin>> CNo;
            insert_course(CNo);
        }
        else if(ch==2)
        {
            cout<< "Enter course:";
            cin>> CNo;
            insert_course(CNo);
        }
        else if(ch==3)
        {
            cout<< "Enter the course you want to insert student in:";
            cin>> CNo;
            cout<< "Enter the student no:";
            cin>> SNo;
            insert_stu(SNo,CNo);
        }
        else if(ch==4)
        { 
            display();
        }
        else if (ch==5)
        {
            break;
        }

        else{
            cout<<"Invalid choice....Enter again"<<endl;
        }


    }
 }