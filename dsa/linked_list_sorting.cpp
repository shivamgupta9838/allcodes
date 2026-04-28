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

void printlist(a1* c1)
{
    while(c1!=NULL)
    {
        cout<<c1->data<<"\t";
        c1=c1->next;
    }
    cout<<endl;
}

void arrange(a1* c1, a1* last)
{
    for(a1* i=c1; i != NULL; i=i->next)
    {
        for(a1* j=i->next;j!=NULL;j=j->next)
        {
            if(i->data > j->data)
            {
                int temp=i->data;
                i->data=j->data;
                j->data=temp;
            }
        }
    }
}

void sort(a1* c1)
{
    a1* last=c1;
    while(last->next!=NULL)
    last=last->next;

    arrange(c1,last);
}

int main()
{
    a1* c1=NULL;

    push(c1,4);
    push(c1,1);
    push(c1,3);
    push(c1,2);
    push(c1,5);
    sort(c1);
    printlist(c1);
}