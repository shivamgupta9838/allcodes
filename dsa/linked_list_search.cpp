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

bool search(a1* c1,int val)
{
    while(c1!=NULL)
    {
        if(c1->data==val)
        return true;
        c1=c1->next;
    }
    return false;
}

bool search2(a1* c1,int val)
{
    if(c1==NULL)
    return false;
    if(c1->data==val)
    return true;
    else
    search2(c1->next,val);
}

int main()
{
    a1 *c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    search(c1,2)? cout<<"yes\n":cout<<"no\n";
    search(c1,5)? cout<<"yes\n":cout<<"no\n";
    search2(c1,3)? cout<<"yes\n":cout<<"no\n";
    search2(c1,0)? cout<<"yes\n":cout<<"no\n";
    return 0;
}