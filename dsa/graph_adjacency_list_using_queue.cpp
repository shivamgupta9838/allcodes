#include<iostream>
using namespace std;

class listnode
{
	public:
    int data;
    listnode* next;
    listnode* prev;
	listnode(){}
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
    listnode* newhead=new listnode(val);
	if(!front){
		newhead->next=newhead;
		newhead->prev=newhead;
		front=rear=newhead;
	}
	else{
		front->next=newhead;
		newhead->prev=front;
		newhead->next=rear;
		rear->prev=newhead;
		front=newhead;
	}
}

void queue::printlist(){
	listnode* temp=rear;
	do{
		cout<<temp->data<<"\t";
		temp=temp->next;
	}while(temp!=rear);
    cout<<endl;
}

struct edge{
	int node,data;
};

class graph{
	public:
	queue** gr;
	int ver,edges;
	void dgraph(edge [],int ,int );
	void printlist();
};

void graph::dgraph(edge e[],int v,int ed){
	ver=v;edges=ed;
	gr=new queue*[ver];
	for(int i=0;i<ver;i++)
		gr[i]=new queue;
	for(int i=0;i<edges;i++){
		gr[e[i].node]->push(e[i].data);
	}
}

void graph::printlist(){
	for(int i=0;i<ver;i++){
		gr[i]->printlist();
	}
}

int main()
{
	edge c2[]={{0,5},{1,3},{0,8},{1,3},{2,9}};
	int ver=3;
	int ed=sizeof(c2)/sizeof(c2[0]);
	graph g1;
	g1.dgraph(c2,ver,ed);
	g1.printlist();
}