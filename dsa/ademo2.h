#include<iostream>
#include<map>
using namespace std;

struct listnode{
	int data;
	int weight;
	listnode* next;
	listnode* prev;
	listnode(int i,int j):data(i),weight(j),next(NULL),prev(NULL){}
};

class listn{
	listnode* front;
	listnode* rear;
	public:
	listn():front(NULL),rear(NULL){}
	void push_back(int,int);
	void push_front(int,int);
	void pop();
	void printlistf();
	void printlistb();
};

void listn::push_back(int d,int w){
	listnode* newnode=new listnode(d,w);
	if(!rear){
		front=rear=newnode;
		return;
	}
	rear->next=newnode;
	newnode->prev=rear;
	rear=newnode;
}

void listn::push_front(int d,int w){
	listnode* newnode=new listnode(d,w);
	if(!front){
		front=rear=newnode;
		return;
	}
	newnode->next=front;
	front->prev=newnode;
	front=newnode;
}

void listn::printlistf(){
	listnode* temp=front;
	while(temp){
		cout<<temp->data<<"--"<<temp->weight<<"\t";
		temp=temp->next;
	}
}

void listn::printlistb(){
	listnode* temp=rear;
	while(temp){
		cout<<temp->data<<"--"<<temp->weight<<"\t";
		temp=temp->prev;
	}
}