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

bool isEmpty(a1* c3)
{
    if(c3==NULL)
    return true;
    else
    return false;
}

void push(a1* &c2,int val)
{
    a1 *newnode=new a1(val);
    if(isEmpty(newnode))
    {
        cout<<"Not enough memory space\n";
        return;
    }
    newnode->next=c2;
    c2=newnode;
}

void push(a1* &c5,int val,int before)
{
    a1 *newnode=new a1(val);
    a1 *temp = c5;
    a1 *temp2 = NULL;
    if(isEmpty(newnode))
    {
        cout<<"Not enough memory space\n";
        return;
    }

    while(!isEmpty(temp) && temp->data!=before)
    {
        temp2=temp;
        temp=temp->next;
    }

    if(isEmpty(temp))
    return;

    if(temp==c5)
    {
        newnode->next=temp;
        c5=newnode;
    }
    else
    {
        newnode->next=temp;
        temp2->next=newnode;
    }
}

void print(a1* c4)
{
    while(c4!=NULL)
    {
        cout<<c4->data<<"\t";
        c4=c4->next;
    }
    cout<<endl;
}

int main()
{
    a1 *c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,4);
    push(c1,3,2);       //insertion
    print(c1);
}