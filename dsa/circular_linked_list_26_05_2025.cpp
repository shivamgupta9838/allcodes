#include<iostream>
using namespace std;

class node{
    public:
	int data;
	struct node *next;
	struct node * prev;
	node(int d):data(d),next(NULL),prev(NULL){};
};

class cll{
    node* head;
    public:
    cll():head(NULL){};
    void insert(int);
    void insertafter(int,int);
    int del();
    int deletevalue(int);
    void printlist();
};

void cll::insert(int d){
    node* newnode = new node(d);
    if(head==NULL){
        head=newnode;
        head->next=head->prev=newnode;
        return;
    }
    newnode->next=head;
    newnode->prev=head->prev;
    head->prev->next=newnode;
    head->prev=newnode;

    head=newnode;
}
void cll::insertafter(int after,int d){
    node* newnode=new node(d);
    if(head==NULL)
        return;
    node* temp=head;
    while(temp){
        if(temp->data==after){
            newnode->prev=temp;
            newnode->next=temp->next;
            temp->next->prev=newnode;
            temp->next=newnode;
            return;
        }
        temp=temp->next;
    }
}

int cll::del(){
    if(head==NULL)
        return -1;
    node* temp=head;
    int d= head->data;
    temp->next->prev=temp->prev;
    temp->prev->next=temp->next;

    head=head->next;

    delete temp;
    return d;
}

int cll::deletevalue(int value){
    if(head==NULL)
        return -1;
    node* temp= head;
    while(temp){
        if(temp->data==value){
            
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            if(temp==head){
                head=head->prev;
            }
            int d=temp->data;
            delete temp;
            return d;

        }
        temp=temp->next;
    }
}


void cll::printlist(){
    node* temp=head;
    do{
        cout<<temp->data<<"\t";
        temp=temp->next;
    }while(temp!=head);
}

int main(){
    cll c1;
    c1.insert(5);
    c1.insert(2);
    c1.insert(6);
    c1.insert(1);
    c1.insert(3);
    c1.insertafter(6,9);
    c1.del();
    c1.deletevalue(1);
    c1.printlist();
    cout<<"okk";
}