#include<iostream>
using namespace std;

struct listnode
{
    int data;
    listnode *next;
    listnode():next(NULL){}
    listnode(int val):data(val),next(NULL){}
};

class queue
{
    private:
    listnode *front;
    listnode *rear;
    public:
    queue():front(NULL),rear(NULL){}
    void push(int);
    void pop();
    void printlist();
    int frontd();
    int reard();
    void deletelist();
};



void queue::deletelist()
{
    listnode* temp;
    do{
        temp=front;
        front=front->next;
        delete temp;
        cout<<"gya"<<endl;
    }while(temp!=rear);
    front=rear=NULL;
    cout<<"Queue deleted\n";
}

int queue::reard(){
    return rear->data;
}

int queue::frontd(){
    return front->data;
}

void queue::push(int val){
    listnode* newnode=new listnode(val);
    if(rear==NULL){
        newnode->next=newnode;
        front=rear=newnode;
    }
    else{
        rear->next=newnode;
        newnode->next=front;
        rear=newnode;
    }
}

void queue::pop(){
    listnode* temp=front;
    if(rear!=front){
        front=front->next;
        rear->next=front;
    }
    else
        front=rear=NULL;
    delete temp;
}

void queue::printlist()
{
    if(front==NULL){
        cout<<"jai hoo"<<endl;
        return;
    }
    listnode* temp=front;
    do
    {
        cout<<temp->data<<"\t";
        temp=temp->next;
    } while (temp!=front);
    cout<<endl;
}

int main()
{
    queue *c1=new queue;
    c1->push(1);
    c1->push(2);
    c1->push(3);
    c1->push(4);
    c1->push(5);
    c1->pop();
    c1->pop();
    cout<<"Front element: "<<c1->frontd()<<endl;
    cout<<"Rear element: "<<c1->reard()<<endl;
    c1->printlist();
    c1->deletelist();
    cout<<"gh";
    return 0;
}