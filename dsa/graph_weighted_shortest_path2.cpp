#include<iostream>
#include<stack>
#include<queue>
#include<list>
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
    int ver;
    public:
    graph(int);
    void vis();
    void push(int,int,int);
    void printlist();
    void dfs(int);
    void bfs(int);
    void mst(int);
    void dis(int (*)[3],int);
    void path(int (*)[3],int,list<int>*);
};

graph::graph(int v){
    ver=v;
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
}

void graph::printlist(){
    for(int i=0;i<ver;i++){
        cout<<i<<"-0 -> ";
        l1[i]->printlistf();
        cout<<endl;
    }
}

// void graph::dfs(int v){
//     vis();
//     int i;
//     stack<int> st;
//     visited[v]=true;
//     st.push(v);
//     while(!st.empty()){
//         i=st.top();
//         st.pop();
//         cout<<i<<"->";
//         listnode *temp=l1[i]->front;
//         while(temp){
//             if(!visited[temp->data]){
//                 visited[temp->data]=true;
//                 st.push(temp->data);
//             }
//             temp=temp->next;
//         }
//     }
// }

void graph::dfs(int v){
    cout<<v<<"\t";
    visited[v]=true;
    listnode* temp=l1[v]->front;
    while(temp){
        if(!visited[temp->data]){
            visited[temp->data]=true;
            dfs(temp->data);
        }
        temp=temp->next;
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

void graph::mst(int v){
    int arr[ver][3];
    list<int> l1[ver];
    list<int>::iterator it;
    cout<<endl;
    for(int i=0;i<ver;i++){
        arr[i][0]=i;
        arr[i][1]=-1;
        arr[i][2]=0;
    }
    dis(arr,v);
    path(arr,v,l1);
    for(int i=0;i<ver;i++){
        cout<<arr[i][0]<<"\t"<<arr[i][1]<<"\t"<<arr[i][2]<<endl;
    }
    for(int i=0;i<ver;i++){
        cout<<i<<"->";
        for(it=l1[i].begin();it!=l1[i].end();it++){
            cout<<*it<<"->";
        }
        cout<<endl;
    }
}

void graph::path(int (*arr)[3],int v,list<int> *l1){
    int x;
    for(int i=0;i<ver;i++){
        x=i;
        while(x!=0){
            l1[i].push_back(arr[x][2]);
            x=arr[x][2];
        }
    }
}

void graph::dis(int (*arr)[3],int v){
    queue<int> q1;
    int i;
    listnode* temp;
    arr[v][1]=0;
    q1.push(v);
    while(!q1.empty()){
        i=q1.front();
        q1.pop();
        temp=l1[i]->front;
        while(temp){
            if(arr[temp->data][1]==-1){
                arr[temp->data][1]=arr[i][1]+temp->weight;
                arr[temp->data][2]=i;
                q1.push(temp->data);
            }
            if(arr[temp->data][1]>arr[i][1]+temp->weight){
                arr[temp->data][1]=arr[i][1]+temp->weight;
                arr[temp->data][2]=i;
                q1.push(temp->data);
            }
            temp=temp->next;
        }
    }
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
    // g1.printlist();
    g1.dfs(0);
    g1.bfs(0);
    g1.mst(0);
}