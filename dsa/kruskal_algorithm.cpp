#include<iostream>
#include<algorithm>
#include<stack>
#include<queue>
#include<list>
#include<map>
#include<vector>
using namespace std;

struct listnode{
	int data;
	int weight;
	listnode* next;
	listnode* prev;
	listnode(int i,int j):data(i),weight(j),next(NULL),prev(NULL){}
};

class listn{
	public:
	listnode* front;
	listnode* rear;
	listn():front(NULL),rear(NULL){}
	void push_back(int,int);
	void push_front(int,int);
	void popf();
	void popb();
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

void listn::popb(){
    listnode* temp=rear;
    rear=rear->prev;
    rear->next=NULL;
    free(temp);
}

void listn::popf(){
    listnode* temp=front;
    front=front->next;
    front->prev=NULL;
    free(temp);
}

void listn::printlistf(){
	listnode* temp=front;
	while(temp){
		cout<<temp->data<<"-"<<temp->weight<<" -> ";
		temp=temp->next;
	}
}

void listn::printlistb(){
	listnode* temp=rear;
	while(temp){
		cout<<temp->data<<"-"<<temp->weight<<" -> ";
		temp=temp->prev;
	}
}

class graph{
    listn** l1;
    bool *visited;
    int ver,edge;
    public:
    graph(int);
    void vis();
    void push(int,int,int);
    void printlist();
    void bfs(int);
	void kruskal();
	void makeset();
	void srt(int *);
};

graph::graph(int v):edge(0),ver(v){
    visited=new bool[v];
    l1=new listn*[v];
    for(int i=0;i<v;i++){
        l1[i]=new listn;
    }
}

void graph::vis(){
    for(int i=0;i<ver;i++)
        visited[i]=false;
}

void graph::push(int i,int j,int k){
    l1[i]->push_back(j,k);
	edge++;
}

void graph::printlist(){
    for(int i=0;i<ver;i++){
        cout<<i<<"-0 -> ";
        l1[i]->printlistf();
        cout<<endl;
    }
}

void graph::bfs(int v){
    vis();
    int i;
    queue<int> st;
    cout<<endl<<v<<"->";
    visited[v]=true;
    st.push(v);
    while(!st.empty()){
        i=st.front();
        st.pop();
        listnode *temp=l1[i]->front;
        while(temp){
            if(!visited[temp->data]){
                cout<<temp->data<<"->";
                visited[temp->data]=true;
                st.push(temp->data);
            }
            temp=temp->next;
        }
    }
}

void graph::srt(int *arr){
    listnode* temp;
    int j=0;
	pair<int,pair<int,int>> p1[edge];
    for(int i=0;i<ver;i++){
        arr[i]=-1;
        temp=l1[i]->front;
        while(temp){
            p1[j].first=temp->weight;
            p1[j].second.first=i;
            p1[j].second.second=temp->data;
            j++;
            temp=temp->next;
        }
    }
    cout<<endl;
    sort(p1,p1+edge);
    for(int i=0;i<edge;i++){
        cout<<p1[i].first<<"\t"<<p1[i].second.first<<"\t"<<p1[i].second.second<<endl;
    }
    for(int i=0;i<edge;i++){
        if(arr[p1[i].second.second]!=-1)
            break;
        arr[p1[i].second.second]=p1[i].second.first;
    }
    for(int i=0;i<ver;i++)
        cout<<arr[i]<<"\t";
    cout<<endl;
}

void graph::kruskal(){
	int arr[ver];
	srt(arr);
    for(int i=1;i<ver;i++)
        cout<<arr[i]<<"--"<<i<<"\n";
}

int main(){
    graph g1(5);
    g1.push(0,1,65);
    g1.push(0,2,12);
    g1.push(0,3,12);
    g1.push(1,4,12);
    g1.push(2,1,12);
    g1.push(2,3,12);
    g1.push(3,4,70);
	g1.printlist();
    g1.bfs(0);
	g1.kruskal();
    cout<<"sgf";
}