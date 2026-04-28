#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
    node(int x):data(x),next(NULL){}
};

class stack{
    node* head;

    public:
    stack():head(NULL){}
    void push(int);
    void pop();
    int top();
    bool isempty();
    void printlist();
};

void stack::push(int val){
    node* newnode=new node(val);
    if(!head){
        head=newnode;
        return;
    }
    newnode->next=head;
    head=newnode;
}

void stack::pop(){
    if(isempty())
        return;
    node* temp=head;
    head=head->next;
    delete temp;
}

int stack::top(){
    return head->data;
}

bool stack::isempty(){
    return (head) ? false:true;
}

void stack::printlist(){
    node* temp=head;
    while(temp){
        cout<<temp->data<<"\t";
        temp=temp->next;
    }
}

int main(){
    stack st1;
    st1.push(5);
    st1.push(4);
    st1.pop();
    st1.push(7);
    st1.push(2);
    st1.push(8);
    st1.pop();
    cout<<"Top element: "<<st1.top()<<endl<<"Stack list: ";
    st1.printlist();
}