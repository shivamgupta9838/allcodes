#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1 *next;
    a1 *prev;
};

bool isEmpty(a1 *c6)
{
    if(c6==NULL)
    return true;
    else
    return false;
}

void push(a1 **c2,int i)
{
    a1 *c3=new a1;
    if(c3==NULL)
    {
        cout<<"Stack overflow\nNot enough memory space\n";
        exit(1);
    }
    c3->data=i;
    c3->next=*c2;
    *c2=c3;
}

int pop(a1 **c5)
{
    if(isEmpty(*c5))
    {
        cout<<"stack underflow"<<endl;
        exit(1);
    }
    a1 *temp=*c5;
    int val=temp->data;
    *c5=(*c5)->next;
    free(temp);
    return val;
}

int peek(a1 *c7)
{
    if(isEmpty(c7))
    {   cout<<"Stack underflow\n";
        exit(1);
    }
    return c7->data;
}

void print(a1 *c4)
{
    if(isEmpty(c4))
    {
        cout<<"stack underflow"<<endl;
        exit(1);
    }
    while(c4 != NULL)
    {
        cout<<(c4)->data<<"\t";
        c4=(c4)->next;
    }
    cout<<endl;
}

int main()
{
    a1 *c1=NULL;
    push(&c1,1);
    push(&c1,2);
    push(&c1,4);
    push(&c1,3);
    print(c1);
    pop(&c1);
    print(c1);
    while(!isEmpty(c1))
    {
        cout<<peek(c1)<<"\t";
        pop(&c1);
    }
    cout<<endl;
}