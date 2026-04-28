#include<iostream>
#include<conio.h>
using namespace std;

struct edge{
	int node;
	int data;
	int len;
};

class queue{
	public:
	int len;
	int data;
	queue* next;
	queue(int da,int l):len(l),data(da),next(NULL){}

	queue* push(int,int);
	void printlist();
};

class graph{
	queue** st;
	int ver;
	public:
	void display();
	void graphf(edge*,int,int);
	~graph();
};

graph::~graph(){
	for(int i=0;i<ver;i++)
		delete[] st[i];
	delete[] st;
	cout<<"gya";
}

void graph::graphf(edge *w1,int vertices,int edges){
	ver=vertices;
	st=new queue*[vertices];
	for(int i=0;i<vertices;i++)
		st[i]=NULL;
	for(int i=0;i<edges;i++){
		st[w1[i].node]=st[w1[i].node]->push(w1[i].data,w1[i].len);
	}
}

queue* queue::push(int data,int len){
    queue* newnode=new queue(data,len);
    if(!this){
        return newnode;
    }
    newnode->next=this;
	return newnode;
}

void graph::display(){
	for(int i=0;i<5;i++){
		queue* temp=st[i];
		while(temp){
			cout<<"("<<i<<","<<temp->data<<","<<temp->len<<") ";
			temp=temp->next;
		}
		cout<<endl;
	}
}

int main(){
	edge w1[]={{0,1,23},{0,2,45},{1,3,12},{2,4,26},{3,5,56},{4,6,67},{2,7,56}};
	int vertices=5;
	int edges=sizeof(w1)/sizeof(w1[0]);

	graph c1;
	c1.graphf(w1,vertices,edges);
	c1.display();
	// getch();
}