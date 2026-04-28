#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1 *next;
    a1(){};
    a1(int val)
    {
        data=val;
        next=NULL;
    }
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
    a1 *c3=new a1(i);
    if(c3==NULL)
    {
        cout<<"Stack overflow\nNot enough memory space\n";
        exit(1);
    }
    c3->next=*c2;
    *c2=c3;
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

void del(a1 **c4)
{
    if(isEmpty(*c4))
    {
        cout<<"\nStack underflow\n";
        return;
    }
    a1 *temp=*c4;
    *c4=(temp)->next;
    delete temp;
}

void del(a1* &c4,int num)
{
    a1 *temp=c4;
    a1 *temp2=NULL;

    while(!isEmpty(temp) && temp->data!=num)
    {
        temp2=temp;
        temp=temp->next;
    }

    if(isEmpty(temp))
    {
        cout<<"\nStack underflow\n";
        return;
    }

    if(temp==c4)
    c4=temp->next;
    else
    temp2->next=temp->next;

    delete temp;
}

int main()
{
    a1 *c1=NULL;
    push(&c1,1);
    push(&c1,2);
    push(&c1,3);
    del(c1,2);
    del(c1,3);
    push(&c1,4);
    print(c1);
}