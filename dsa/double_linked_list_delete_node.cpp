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

void push(a1* &c1,int data)
{
    a1* newnode=new a1(data);

    newnode->next=c1;

    if(c1!=NULL)
    c1->prev=newnode;

    c1=newnode;
}

void del_at(a1* &c1,int pos)
{
    a1* temp=c1;
    if(temp==NULL)
    return;

    if(pos==1)                     //for 1st node or head node
    {
        a1* temp=c1;
        c1=c1->next;
        c1->prev=NULL;
        delete temp;
        return;
    }

    for(int i=2; temp!=NULL; i++)
    {
    temp=temp->next;
    if(i==pos)
    {
        if(temp->next==NULL)        //for last node
        {
            temp->prev->next=NULL;
            delete temp;
            return;
        }

        temp->prev->next=temp->next;        //for
        temp->next->prev=temp->prev;        //middle nodes
        
        delete temp;
        return;
    }
    }
}

void delnode(a1* &node)
{
    if(node==NULL)
    return;

    if(node->prev==NULL)
    {
        node=node->next;
        delete node->prev;
        node->prev=NULL;
        return;        
    }
    else if(node->next==NULL)
    {
        node->prev->next=NULL;
        delete node;
        return;
    }
    else
    {
        a1* temp=node;
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        delete temp;
    }
    return;
}

void printlist(a1* c1)
{
    while(c1->next!=NULL)
    c1=c1->next;

    while(c1!=NULL)
    {
        cout<<c1->data<<endl;
        c1=c1->prev;
    }
}

int main()
{
    a1 * c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    push(c1,5);
    push(c1,6);
    del_at(c1,1);
    delnode(c1->next->next->next->next);
    printlist(c1);
}