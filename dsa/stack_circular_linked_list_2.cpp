#include<iostream>
using namespace std;

struct listnode
{
    int data;
    listnode* next;
    listnode* prev;
    listnode(int val):data(val),next(NULL),prev(NULL){};
};

class queue
{
    listnode* head;
    listnode* last;
    public:
    queue():head(NULL),last(NULL){}
    void push(int);
    void pop();
    void rear();
    void front();
    void printlist();
};

void queue::push(int val)
{
    listnode* newnode=new listnode(val);
    if(!head){
        newnode->next=newnode;
        newnode->prev=newnode;
        head=last=newnode;
    }
    else{
        newnode->next=head;
        head->prev=newnode;
        newnode->prev=last;
        last->next=newnode;
        head=newnode;
    }
}

void queue::pop(){
    listnode* temp=head;
    if(head==last){
        head=last=NULL;
    }
    else{
        head=head->next;
        head->prev=last;
        last->prev=head;
    }
    free(temp);
}

void queue::printlist()
{
    if(!head)
        return;
    listnode* temp=last;
    do{
        cout<<temp->data<<"\t";
        temp=temp->prev;
    }while(temp!=last);
    cout<<endl;
}

int main()
{
    queue *c1=new queue;
    c1->push(1);
    c1->push(2);
    c1->push(3);
    c1->push(5);
    c1->pop();
    c1->pop();
    c1->pop();
    c1->printlist();
}