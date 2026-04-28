#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1* next;
    a1* prev;
    a1(){}
    a1(int val):data(val),next(NULL),prev(NULL){}
};

void push(a1* &c1,int val)
{
    a1* newnode=new a1(val);
    newnode->next=c1;
    if(c1!=NULL)
    {
        c1->prev=newnode;
    }
    c1=newnode;
}

void push(a1* &c1,int val,int pos)
{
    if(pos==1)
    {
        push(c1,val);
        return;
    }

    a1* newnode=new a1(val);
    a1* temp=c1;
    for(int i=2; i<pos; i++)
    {
        temp=temp->next;
    }

    newnode->next=temp->next;
    newnode->prev=temp;
    temp->next->prev= newnode;
    temp->next=newnode;
}

void insertafter(a1* prevnode,int val)
{
    if(prevnode==NULL)
    return;

    a1* newnode=new a1(val);
    
    newnode->next=prevnode->next;
    prevnode->next->prev=newnode;
    prevnode->next=newnode;
    newnode->prev=prevnode;
    
}

void pop(a1* &c1)
{
    a1* temp=c1;
    c1=c1->next;
    c1->prev=NULL;
    delete temp;
}

void printlist(a1* c1)
{
    while(c1->next!=NULL)
        c1=c1->next;
    while(c1!=NULL)
    {
        cout<<c1->data<<endl;
        c1=c1->prev;
    }
}

int main()
{
    a1* c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,4);
    push(c1,5);
    push(c1,3,3);
    insertafter(c1->next->next,24);
    pop(c1);
    printlist(c1);
}