#include<iostream>
#include<list>
#include<queue>
#define INT_MAX 123456;
using namespace std;

struct node{
	int priority;
	int data;
};

class pqueue{
	int size;
	int capacity;
	node* ptr;
	public:
	pqueue(int c):capacity(c),size(-1){
		ptr=new node[capacity];
	}
	void push(int,int);
	int top();
	void pop();
	void change_p(int,int);
	int parent(int);
	int lchild(int);
	int rchild(int);
	bool empty();
	void swiftup(int);
	void swiftdown(int);
	void printlist();
};

bool pqueue::empty(){
	return (size > -1 ? false:true);
}

int pqueue::parent(int i){
	return ((i-1)/2 > -1 ? (i-1)/2:-1);
}

int pqueue::lchild(int i){
	return ((i+1)*2 <= size ? (i+1)*2:-1);
}

int pqueue::rchild(int i){
	return ((i+2)*2 <= size ? (i+2)*2:-1);
}

int pqueue::top(){
	return ptr[0].data;
}

void pqueue::swiftup(int a){
	while( parent(a) > -1 && ptr[a].priority < ptr[parent(a)].priority){
		swap(ptr[a],ptr[parent(a)]);
		a=parent(a);
	}
}

void pqueue::swiftdown(int a){
	int temp=a;
	int l=lchild(a);
	while(l >= size && ptr[temp].priority > ptr[l].priority){
		temp=l;
	}
	l=rchild(a);
	while(l >= size && ptr[temp].priority > ptr[l].priority){
		temp=l;
	}
	if(temp!=a){
		swap(ptr[a],ptr[temp]);
		swiftdown(temp);
	}
}

void pqueue::push(int p,int d){
	size++;
	ptr[size].priority=p;
	ptr[size].data=d;
	swiftup(size);
}

void pqueue::pop(){
	swap(ptr[0],ptr[size]);
	swiftdown(0);
	size--;
}

void pqueue::change_p(int i,int f){
	ptr[i].priority=f;
	if(ptr[parent(i)].priority>ptr[i].priority)
		swiftup(i);
	else swiftdown(i);
}

void pqueue::printlist(){
	for(int i=0;i<=size;i++)
		cout<<ptr[i].priority<<"\t";
}

struct listnode{
	int weight;
	int des;
	listnode* next;
	listnode(int d,int w):des(d),weight(w),next(NULL){}
	listnode* push(int ,int);
	void printlist();
};

listnode* listnode::push(int d,int w){
	listnode* newnode=new listnode(d,w);
	if(!this)
		return newnode;
	newnode->next=this;
	return newnode;
}

void listnode::printlist(){
	listnode* temp=this;
	while(temp){
		cout<<" ("<<temp->des<<"-"<<temp->weight<<")->";
		temp=temp->next;
	}
}

class graph{
	listnode** g1;
	int ver;
	bool *visited;
	public:
	graph(int );
	void add_edges(int ,int ,int );
	void print();
	void bfs(int);
	void xbfs(int);
	void dis(int);
	void xdis(int, int (*arr)[3]);
	void path(int (*arr)[3],list<int> *);
};

void graph::print(){
	for(int i=0;i<ver;i++){
		cout<<i<<":  ";
		g1[i]->printlist();
		cout<<endl;
	}
}

graph::graph(int v):ver(v){
	g1=new listnode*[v];
	visited=new bool[v];
	for(int i=0;i<ver;i++)
		g1[i]=NULL;
}

void graph::add_edges(int s,int d,int w){
	g1[s]=g1[s]->push(d,w);
}

void graph::bfs(int v){
	for(int i=0;i<ver;i++)
		visited[i]=false;
	cout<<endl<<"BFS: ";
	xbfs(v);
	cout<<endl;
}

void graph::xbfs(int v){
	listnode* temp=g1[v];
	cout<<v<<"->";
	visited[v]=true;
	while(temp){
		if(!visited[temp->des]){
			xbfs(temp->des);
		}
		temp=temp->next;
	}
}

void graph::dis(int i){
	list<int> pathl[ver];
	list<int>::iterator it;
	int arr[ver][3];
	xdis(i,arr);
	path(arr,pathl);
	
	cout<<endl;
	for(int i=0;i<ver;i++){
		for(int j=0;j<3;j++){
			cout<<arr[i][j]<<"\t";
		}
		cout<<endl;
	}

	cout<<endl<<"Path: "<<endl;
	for(int i=0;i<ver;i++){
		for(it=pathl[i].begin();it!=pathl[i].end();it++){
			cout<<*it<<"->";
		}
		cout<<endl;
	}
}

void graph::xdis(int v,int (*arr)[3]){
	for(int i=0;i<ver;i++){
		arr[i][0]=i;
		arr[i][1]=INT_MAX;
		arr[i][2]=0;
	}
	int i;
	listnode* temp;
	priority_queue<int,vector<int>,greater<int>> q1;
	q1.push(v);
	arr[v][1]=0;
	while(!q1.empty()){
		i=q1.top();
		q1.pop();
		temp=g1[i];
		while(temp){
			if(temp->weight+arr[i][1]<arr[temp->des][1]){
				arr[temp->des][1]=arr[i][1]+temp->weight;
				arr[temp->des][2]=i;
				q1.push(temp->des);
			}
		temp=temp->next;
		}
	}
}

// void graph::xdis(int v,int (*arr)[3]){         //Another option
// 	for(int i=0;i<ver;i++){
// 		arr[i][0]=i;
// 		arr[i][1]=0;
// 		arr[i][2]=0;
// 		visited[i]=false;
// 	}
// 	int i;
// 	listnode* temp;
// 	queue<int> q1;
// 	q1.push(v);
// 	visited[v]=true;
// 	while(!q1.empty()){
// 		i=q1.front();
// 		q1.pop();
// 		temp=g1[i];
// 		while(temp){
// 			if(visited[temp->des]){
// 				if(temp->weight+arr[i][1]<arr[temp->des][1]){
// 					visited[temp->des]=false;
// 				}
// 			}
// 			if(!visited[temp->des]){
// 				arr[temp->des][1]=arr[i][1]+temp->weight;
// 				arr[temp->des][2]=i;
// 				q1.push(temp->des);
// 			}
// 		temp=temp->next;
// 		}
// 	}
// }

void graph::path(int (*arr)[3],list<int> *pathl){
	for(int i=0;i<ver;i++){
		pathl[i].push_front(arr[i][0]);
		int v=i;
		while(v!=0){
			pathl[i].push_front(arr[v][2]);
			v=arr[v][2];
		}
	}
}

int main(){
	graph g1(5);
	g1.add_edges(0,1,65);
	g1.add_edges(0,2,12);
	g1.add_edges(2,3,12);
	g1.add_edges(3,4,70);
	g1.add_edges(2,1,12);
	g1.add_edges(1,4,12);
	g1.add_edges(0,3,12);
	g1.print();
	g1.bfs(0);
	g1.dis(0);
	// cout<<"yutr";
}