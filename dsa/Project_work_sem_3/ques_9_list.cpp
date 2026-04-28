#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
    node* prev;
    node(int x):data(x),next(NULL),prev(NULL){}
};

class list{
    node* front;
    node* rear;

    public:
    list():front(NULL),rear(NULL){}
    void push_back(int);
    void push_front(int);
    void pop_back();
    void pop_front();
    int frontn();
    int rearn();
    bool isempty();
    void printlist();
};

void list::push_back(int val){
    node* newnode=new node(val);
    if(!rear){
        front=rear=newnode;
        return;
    }
    newnode->next=rear;
    rear->prev=newnode;
    rear=newnode;
}

void list::push_front(int val){
    node* newnode=new node(val);
    if(!front){
        rear=front=newnode;
        return;
    }
    front->next=newnode;
    newnode->prev=front;
    front=newnode;
}

void list::pop_back(){
    if(isempty())
        return;
    node* temp=rear;
    rear=rear->next;
    rear->prev=NULL;
    delete temp;
}

void list::pop_front(){
    if(isempty())
        return;
    node* temp=front;
    front=front->prev;
    front->next=NULL;
    delete temp;
}

bool list::isempty(){
    return (front) ? false:true;
}

int list::frontn(){
    return front->data;
}

int list::rearn(){
    return rear->data;
}

void list::printlist(){
    node* temp=rear;
    while(temp){
        cout<<temp->data<<"\t";
        temp=temp->next;
    }
}

int main(){
    list st1;
    st1.push_back(5);
    st1.push_back(6);
    st1.push_front(2);
    st1.push_back(1);
    st1.push_front(9);
    st1.pop_front();
    st1.pop_back();
    cout<<"list: ";
    st1.printlist();
    cout<<"\nFront element: "<<st1.frontn()<<"\nRear element: "<<st1.rearn();
}