#include<iostream>
#include<queue>
#include<ctime>
#include<list>
#include<map>
#include<conio.h>
#include<bits./stdc++.h>
using namespace std;

class graph{
	map<int,list<int>> g1;
	map<int,bool> visited;
	public:
	void add_edges(int,int);
	void dfs(int);
	void xdfs(int);
	void bfs(int);
	void xbfs(int);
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

void graph::bfs(int v){
	visited.clear();
	xbfs(v);
	cout<<endl;
}

void graph::xbfs(int v){
	queue<int> q1;
	cout<<v<<"\t";
	visited[v]=true;
	q1.push(v);
	list<int>::iterator it;
	while(!q1.empty()){
		v=q1.front();
		q1.pop();
		for(it=g1[v].begin();it!=g1[v].end();it++){
			if(!visited[*it]){
				cout<<*it<<"\t";
				visited[*it]=true;
				q1.push(*it);
			}
		}
	}
}

void randomgraph(graph *g,int n,float p){
	int i,j,k;
	time_t t;
	srand(time(&t));
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			k=rand();
			if(k<p*RAND_MAX){
				cout<<k<<"\t";
				g->add_edges(i,j);
			}
		}
	}
}



int main(){
	graph *g1=new graph;
	cout<<0.15*RAND_MAX<<endl;
	randomgraph(g1,10,0.15);
	cout<<endl;
	g1->dfs(0);
	g1->dfs(1);
	g1->bfs(1);
}