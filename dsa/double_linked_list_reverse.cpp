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
        c1->prev=newnode;

    c1=newnode;
}

void rev(a1* &c1)
{
    a1* current=c1;
    a1* temp=NULL;

    while(current!=NULL)
    {
        temp=current->prev;
        current->prev=current->next;
        current->next=temp;
        current=current->prev;
    }
    if (temp != NULL)
        c1 = temp->prev;
}

void printlist(a1* c1)
{
    while(c1!=NULL)
    {
        cout<<c1->data<<endl;
        c1=c1->next;
    }
}

int main()
{
    a1* c1=NULL;

    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);

    rev(c1);
    printlist(c1);
}