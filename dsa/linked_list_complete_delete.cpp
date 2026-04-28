#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1 *next;
    a1(){}
    a1(int val):data(val),next(NULL){}
};

void push(a1* &c1,int val)
{
    a1 *newnode=new a1(val);
    newnode->next=c1;
    c1=newnode;
}

void deletelink(a1* &c1)
{
    a1* current=NULL;
    while(c1!=NULL)
    {
        current=c1->next;
        delete c1;
        c1=current;
    }
}

int main()
{
    a1 * c1=NULL;

    push(c1,1);
    push(c1,2);
    push(c1,3);
    deletelink(c1);
}