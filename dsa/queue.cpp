#include<iostream>
using namespace std;

struct listnode
{
    int data;
    listnode* next;
    listnode* prev;
    listnode(int val):data(val),next(NULL),prev(NULL){}
};

class queue{
	listnode* front;
	listnode* rear;

	public:
	queue():front(NULL),rear(NULL){}
	void push(int);
	void printlist();
};

void queue::push(int val){
    listnode* newnode=new listnode(val);
	if(!front){
		newnode->next=newnode;
		newnode->prev=newnode;
		front=rear=newnode;
	}
	else{
		rear->next=newnode;
		newnode->prev=rear;
		newnode->next=front;
		front->prev=newnode;
		rear=newnode;
	}
}

void queue::printlist(){
	listnode* temp=front;
	do{
		cout<<temp->data<<"\t";
		temp=temp->next;
	}while(temp!=front);
}

int main()
{
	queue* node=new queue;
	node->push(1);
	node->push(2);
	node->push(3);
	node->printlist();
}