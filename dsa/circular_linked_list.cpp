//circular_linked list in brief

#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1* next;
    a1* prev;
    a1():next(NULL),prev(NULL){}
    a1(int val):data(val),next(NULL),prev(NULL){}
};

void push(a1* &c1,int val,int pos=1)
{
    a1* newnode=new a1(val);

    if(pos==1)
    {
    if(c1!=NULL)
    {
        newnode->next=c1;
        c1->prev=newnode;

        a1* temp=c1;
        while(temp->next!=c1)
        temp=temp->next;

        temp->next=newnode;
        newnode->prev=temp;
    }
    else
    {
        newnode->prev=newnode;
        newnode->next=newnode;
    }
    c1=newnode;
    }
    else
    {
        a1* temp=c1;
        while(pos!=1)
        {
            temp=temp->next;
            pos--;
        }
        newnode->next=temp->next;
        temp->next->prev=newnode;
        temp->next=newnode;
        newnode->prev=temp;
    }
}

void pop(a1* &c1,int pos=1)
{
    if(pos==1)
    {
    a1* temp =c1, *temp2=c1;

    c1=c1->next;

    while(temp2->next!=temp)
    temp2=temp2->next;

    temp2->next=c1;
    c1->prev=temp2;
    delete temp;
    }
    else
    {
        a1* temp=c1;
        while(pos!=1)
        {
            temp=temp->next;
            pos--;
        }
        temp->next->prev=temp->prev;
        temp->prev->next=temp->next;
        delete temp;
    }
}

void printlist(a1* c1)
{
    a1* temp=c1;
    int i=0;
    while(temp->next!=c1)
    temp=temp->next;
    do
    {
        cout<<temp->data<<"\t";
        temp=temp->prev;
        i++;
    }while(c1!=temp->next);
    cout<<endl;
}

int main()
{
    a1* c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    push(c1,5);
    push(c1,7);
    push(c1,8);
    push(c1,9,4);       //insert at a specific position
    pop(c1);
    pop(c1,3);          //insert at a specific position
    printlist(c1);

  return 0;
}