#include<iostream>
#include<list>
#include<map>
using namespace std;

class graph{
	map<int,list<int>> g1;
	map<int,bool> visited;
	public:
	void add_edges(int,int);
	void dfs(int);
	void xdfs(int);
	void dfs_iterative(int);
};

void graph::add_edges(int s,int d){
	g1[s].push_back(d);
	g1[d].push_back(s);
}

void graph::dfs(int v){
	visited.clear();
	xdfs(v);
	cout<<endl;
}

void graph::xdfs(int x){
	cout<<x<<"\t";
	visited[x]=true;

	list<int>::iterator it;
	for(it=g1[x].begin();it!=g1[x].end();it++){
		if(!visited[*it])
			xdfs(*it);
	}
}

void graph::dfs_iterative(int v){
	int stack[8];
	bool visited[8];
	int top=-1,data;
	list<int>::iterator it;
	for(int i=0;i<8;i++){
		visited[i]=false;
	}
	visited[v]=true;
	stack[++top]=v;
	while(top!=-1){
		v=stack[top--];
		cout<<v<<"\t";
		for(it=g1[v].begin();it!=g1[v].end();it++){
			if(!visited[*it]){
				visited[*it]=true;
				stack[++top]=*it;
			}
		}
	}
}

int main(){
	graph g1;
	g1.add_edges(0,1);
	g1.add_edges(1,2);
	g1.add_edges(1,7);
	g1.add_edges(2,3);
	g1.add_edges(2,5);
	g1.add_edges(4,5);
	g1.add_edges(4,6);
	g1.add_edges(4,7);
	g1.dfs(0);
	g1.dfs(1);
	g1.dfs_iterative(0);
}