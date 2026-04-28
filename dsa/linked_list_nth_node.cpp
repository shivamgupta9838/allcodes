#include <assert.h>
#include <iostream>
using namespace std;

class node
{
    public:
    int data;
    node *next;
    node(){}
    node(int val):data(val),next(NULL){}
};

void push(node* &c1,int val)
{
    node* newnode=new node(val);
    newnode->next=c1;
    c1=newnode;
}

int getnth(node* c1,int nth)
{
    for(int count=1; c1!=NULL; count++)
    {
        if(count==nth)
        return c1->data;
        c1=c1->next;
    }

    assert(0);
}

int getnth2(node* c1,int nth,int count=0)
{
    if(c1==NULL)
    return -1;
    count++;
    if(nth==count)
    return c1->data;
    getnth2(c1->next,nth,count);
}

int getnth3(node* c1,int nth)
{
    if(c1==NULL)
    return -1;
    nth--;
    if(nth==0)
    return c1->data;

    getnth3(c1->next,nth);
}

int main()
{
    node* c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    push(c1,5);
    push(c1,6);
    cout<<getnth(c1,4)<<endl;
    cout<<getnth2(c1,1)<<endl;
    cout<<getnth3(c1,3)<<endl;
}