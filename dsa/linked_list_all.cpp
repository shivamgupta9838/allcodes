#include<iostream>
#include<assert.h>
using namespace std;

class a1
{
    public:
    int data;
    a1 *next;
    a1(){}
    a1(int val):data(val),next(NULL){}
};

struct struc
{
a1* c1;
struc():c1(NULL){}

void push(int val)
{
    a1* newnode=new a1(val);
    if(newnode==NULL)
    {
        cout<<"Not enough memory space\n";
        return;
    }
    newnode->next=c1;
    c1=newnode;
}

void pop()
{
    if(c1==NULL)
    {
        cout<<"stack underflow\n";
        return;
    }
    a1 *temp=c1;
    c1=c1->next;
    delete temp;
}

int peek()
{
    if(c1==NULL)
    {
        cout<<"stack underflow\n";
        return -1;
    }
    return c1->data;
}

int length()
{
    int count=0;
    a1* temp=c1;
    while(temp!=NULL)
    {
        count++;
        temp=temp->next;
    }
    return count;
}

int getnth(int nth)
{
    a1* temp=c1;
    for(int count=1; temp!=NULL; count++)
    {
        if(count==nth)
        return temp->data;
        temp=temp->next;
    }
    assert(0);
}

int printfromend(int val)
{
    static a1 *temp=c1;
    if(temp==NULL)
    return 0;
    if(length()==val)
    return temp->data;
    temp=temp->next;
    printfromend(val);
}

void printlist()
{
    cout<<"list= \n";
    a1* temp=c1;
    while(temp!=NULL)
    {
    cout<<temp->data<<endl;
    temp=temp->next;
    }
}

void push(int val,int before)
{
    a1 *newnode=new a1(val);
    a1 *temp = c1;
    a1 *temp2 = NULL;
    if(temp==NULL)
    {
        cout<<"Not enough memory space\n";
        return;
    }

    while(temp!=NULL && temp->data!=before)
    {
        temp2=temp;
        temp=temp->next;
    }
    if(temp==NULL)
    return;

    if(temp==c1)
    {
        newnode->next=temp;
        c1=newnode;
    }
    else
    {
        newnode->next=temp;
        temp2->next=newnode;
    }
}

bool search(int val)
{
    a1* temp=c1;
    while(temp!=NULL)
    {
        if(temp->data==val)
        return true;
        temp=temp->next;
    }
    return false;
}

void deletelink()
{
    a1* current=NULL;
    while(c1!=NULL)
    {
        current=c1->next;
        delete c1;
        c1=current;
    }
}

void pop(int num)
{
    a1 *temp=c1;
    a1 *temp2=NULL;

    while(temp!=NULL && temp->data!=num)
    {
        temp2=temp;
        temp=temp->next;
    }

    if(temp==NULL)
    {
        cout<<"\nStack underflow\n";
        return;
    }

    if(temp==c1)
    c1=temp->next;
    else
    temp2->next=temp->next;

    delete temp;
}

};

int main()
{
    struc stru;
    a1* c1=NULL;
    stru.push(1);
    stru.push(2);
    stru.push(3);
    stru.push(4);
    stru.push(5);
    stru.pop();
    stru.pop(3);
    stru.push(5,4);
    cout<<"stru.peek()= "<<stru.peek()<<endl;
    cout<<"stru.length()= "<<stru.length()<<endl;
    cout<<"stru.printfromend(3)= "<<stru.printfromend(3)<<endl;
    cout<<"stru.getnth(3)= "<<stru.getnth(3)<<endl;
    stru.search(3)? cout <<"Yes\n":cout<<"No\n";
    stru.printlist();
    stru.deletelink();
}