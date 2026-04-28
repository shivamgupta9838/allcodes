#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1* next;
    a1(){}
    a1(int val):data(val),next(NULL){}
};

void push(a1* &c1,int val)
{
    a1* newnode=new a1(val);
    newnode->next=c1;
    c1=newnode;
}

void printlist(a1* c1)
{
    while(c1!=NULL)
    {
        cout<<c1->data<<endl;
        c1=c1->next;
    }
}

void reverse(a1* &c1)
{
    a1* current=c1;
    a1* prev=NULL,* next=NULL;
    while(current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    c1=prev;
}

int main()
{
    a1* c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    push(c1,5);
    reverse(c1);
    printlist(c1);
}