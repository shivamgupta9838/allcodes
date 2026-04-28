#include<iostream>
#define end length(c1)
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
        c1->prev=newnode;

    c1=newnode;
}

void push(a1* c1,int val,int after)
{
    if(after==1)                        //for 1st node
    push(c1,val);
    else                                //for other node
    {
        a1* newnode=new a1(val);
        for(int i=2; i<=after; i++)
        {
            c1=c1->next;
            if(c1->next==NULL)          //for last node
            {
                newnode->prev=c1;
                c1->next=newnode;
                return;
            }
        }
        if(c1==NULL)
        return;

        newnode->next=c1->next;
        c1->next->prev=newnode;
        c1->next=newnode;
        newnode->prev=c1;
    }
}

int length(a1* c1)
{
    int i=0;
    while(c1!=NULL)
    {
        i++;
        c1=c1->next;
    }
    return i;
}

void pop(a1* &c1)
{
    a1* temp=c1;
    c1=c1->next;
    c1->prev=NULL;
    delete temp;
}

void del(a1* &c1)
{
    if(c1->prev==NULL)          //for 1st node
    {
        a1* temp=c1;
        c1=c1->next;
        c1->prev=NULL;

        delete temp;
    }
    else if(c1->next==NULL)     //for last node
    {
        c1->prev->next=NULL;
        delete c1;
        return;
    }
    else                        //for middle node
    {
    a1* temp=c1;
    c1->next->prev=c1->prev;
    c1->prev->next=c1->next;
    delete temp;
    }
}

void reverse(a1* &c1)
{
    a1* current=c1;
    a1* temp=NULL,*temp2;

    while(current!=NULL)
    {
        temp2=current;
        temp=current->next;
        current->next=current->prev;
        current->prev=temp;
        current=current->prev;
    }
    c1=temp2;
}

void dellist(a1* &c1)
{
    a1* temp;
    while(c1!=NULL)
    {
        temp=c1;
        c1=c1->next;
        delete temp;
    }
}

void printlist(a1* c1)
{
    if(c1==NULL)
    {
        cout<<"khali h"<<endl;
        return;
    }
    while(c1!=NULL)
    {
        cout<<c1->data<<endl;
        c1=c1->next;
    }
    // while(c1!=NULL)
    // {
    //     cout<<c1->data<<endl;
    //     c1=c1->prev;
    // }
}

int main()
{
    a1* c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    push(c1,5);
    push(c1,6);
    push(c1,7);
    push(c1,0,end);
    del(c1->next->next->next);
    pop(c1);
    printlist(c1);
    reverse(c1);
    printlist(c1);
    dellist(c1);
    printlist(c1);
}