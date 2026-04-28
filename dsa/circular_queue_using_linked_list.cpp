#include<iostream>
using namespace std;

class a1
{
    int data;
    a1* next;
    a1* front;
    a1* rear;
    
    public:
    a1():data(-1),front(NULL),next(NULL),rear(NULL){}
    a1(int data):data(data),front(NULL),next(NULL),rear(NULL){}

    void enqueue(int data);
    int dequeue();
    int frontd();
    int reard();
    void printlist();
    void dellist();
};

void a1::dellist()
{
    if(rear==NULL)
        return;
    a1* temp;
    do
    {
        temp=front;
        front=front->next;
        free(temp);
        cout<<"jai hoo"<<endl;
    }while(temp!=rear);
    cout<<"Queue list deleted"<<endl;
}

int a1::frontd()
{
    if(front==NULL)
        return -1;
    return front->data;
}

int a1::reard()
{
    if(rear==NULL)
        return -1;
    return rear->data;
}

int a1::dequeue()
{
    if(front==NULL)
        return -1;

    int x=front->data;
    a1* temp=front;

    if(front==rear)
        rear=front=NULL;
    else{
        front=front->next;
        rear->next=front;
    }
    cout<<x<<" dequeued from queue"<<endl;
    free(temp);
    return x;
}

void a1::printlist()
{
    if(front==NULL)
        return;
    cout<<"Queue list: "<<endl;
    a1* temp=front;
    do
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }while(temp!=front);
}

void a1::enqueue(int data)
{
    a1 *newnode= new a1(data);
    if(rear==NULL)
    {
        newnode->next=newnode;
        rear=front=newnode;
    }
    else
    {
        rear->next=newnode;
        rear=newnode;
        rear->next=front;
    }
    cout<<rear->data<<" enqueued in queue"<<endl;
}

int main()
{
    a1 c1;
    c1.enqueue(1);
    c1.enqueue(2);
    c1.enqueue(3);
    c1.dequeue();
    c1.dequeue();
    c1.enqueue(4);
    c1.enqueue(5);
    c1.enqueue(6);
    c1.dequeue();
    c1.dequeue();
    c1.dequeue();
    // c1.dequeue();

    cout<<"Front element is "<<((c1.frontd()!=-1)?to_string(c1.frontd()):"empty")<<endl;
    cout<<"Rear element is "<<((c1.reard()!=-1)?to_string(c1.reard()): "empty")<<endl;
    c1.printlist();
    c1.dellist();
}