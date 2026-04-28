#include<iostream>
using namespace std;

class a1
{
    int data=5;
    a1* next;
    a1* prev;
    a1* last;
    a1* head;
    public:
    a1():head(NULL),next(NULL),prev(NULL),last(NULL){}
    a1(int val):data(val),head(NULL),next(NULL),prev(NULL),last(NULL){}

    void push(int);
    void printlist();
};

void a1::push(int val)
{
    a1* newnode=new a1(val);
    
    if(head==NULL)
    {
        newnode->next=newnode;
        newnode->prev=newnode;
        last=newnode;
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head->prev=newnode;
        last->next=newnode;
        newnode->prev=last;

        head=newnode;
    }
}

void a1::printlist()
{
    a1* temp=last;
    do
    {
        cout<<temp->data<<"\t";
        temp=temp->prev;
    }while(temp!=head->prev);
    cout<<endl;
}


int main()
{
    a1 c1;
    c1.push(1);
    c1.push(2);
    c1.push(3);
    c1.push(4);
    c1.push(5);
    c1.printlist();
}