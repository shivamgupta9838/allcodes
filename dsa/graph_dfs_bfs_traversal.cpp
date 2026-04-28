#include<iostream>
#include<queue>
#include<map>
using namespace std;

struct edge{
	int source;
	int destination;
};

struct listnode{
	int data;
	listnode* next;
	listnode(int val):data(val),next(NULL){}
};

class node{
	public:
	listnode* front;
	listnode* rear;
	node():front(NULL),rear(NULL){}
	void push(int);
	void printlistnode();
};

void node::printlistnode(){
	listnode* temp=front;
	while(temp){
		cout<<temp->data<<" -> ";
		temp=temp->next;
	}
}

void node::push(int val){
	listnode* newnode=new listnode(val);
	if(!front){
		front=rear=newnode;
		return;
	}
	rear->next=newnode;
	rear=newnode;
}

class graph{
	node** head;
	int ver;
	map<int,bool> m1;
	public:
	graph():head(NULL){}
	void dgraph(edge*, int ,int );
	void dfs(int);
	void xdfs(int);
	void dfs_iterative(int);
	void bfs(int);
	void printlist();
};

void graph::dfs(int v){
	xdfs(v);
	m1.clear();
	cout<<endl;
}

void graph::xdfs(int v){
	cout<<v<<"->";
	m1[v]=true;
	listnode *temp=head[v]->front;

	while(temp){
		if(!m1[temp->data]){
			xdfs(temp->data);
		}
		temp=temp->next;
	}
}

void graph::printlist(){
	for(int i=0;i<ver;i++){
		cout<<i<<" -> ";
		head[i]->printlistnode();
		cout<<endl;
	}
}

void  graph::dgraph(edge *e,int v,int edge){
	ver=v;
	head=new node*[ver];
	for(int i=0;i<ver;i++){
		head[i]=new node;
	}
	for(int i=0;i<edge;i++){
		head[e[i].source]->push(e[i].destination);
		head[e[i].destination]->push(e[i].source);
	}
}

void graph::dfs_iterative(int start){
	bool visited[ver];
	for(int i=0;i<ver;i++)
		visited[i]=false;
	int stack[ver];
	int top=-1,i;
	visited[start]=true;
	stack[++top]=start;
	listnode* temp=NULL;
	while(top!=-1){
		start=stack[top--];
		cout<<start<<"->";
		temp=head[start]->front;
		while(temp){
			i=temp->data;
			if(!visited[i]){
				stack[++top]=i;
				visited[i]=true;
			}
			temp=temp->next;
		}
	}
}

void graph::bfs(int v){
	cout<<endl;
	bool visited[8];

	for(int i=0;i<ver;i++)
		visited[i]=false;

	queue<int> q1;

	cout<<v<<"->";
	visited[v]=true;
	q1.push(v);

	while(!q1.empty()){
		v=q1.front();
		q1.pop();
		
		listnode* temp=head[v]->front;
		while(temp){
			if(!visited[temp->data]){
				cout<<temp->data<<"->";
				visited[temp->data]=true;
				q1.push(temp->data);
			}
			temp=temp->next;
		}
	}
}

int main(){
	edge ed[]={{0,1},{1,2},{1,7},{2,3},{2,5},{4,5},{4,6},{4,7}};
	int ver=8;
	int edges=sizeof(ed)/sizeof(ed[0]);
	graph t1;
	t1.dgraph(ed ,ver ,edges );
	cout<<"Node data: "<<endl;
	t1.printlist();
	cout<<"DFS traversal in queue form: "<<endl;
	t1.dfs(0);
	t1.dfs(5);

	cout<<"DFS traversal in stack form:"<<endl;
	t1.dfs_iterative(0);		//print in stack form
	cout<<"\nBFS traversal in queue form:";
	t1.bfs(0);
	// cout<<"stfu"<<endl;
}