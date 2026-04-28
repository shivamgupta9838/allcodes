#include<iostream>
#include<queue>
#include<stack>
#include<list>
#include<map>
using namespace std;

class graph{
	map<int,list<int>> g1;
	map<int,bool> visited;
	void xdfs(int);
	void xbfs(int);
	public:

	void add_edges(int,int);
	void dfs(int);
	void dfs_q(int);
	void bfs(int);
	void print();
	void topological();
	void xtopological(int ,bool [],stack<int>& );
};

void graph::add_edges(int s,int d){
	g1[s].push_back(d);
	// g1[d].push_back(s);
}

void graph::dfs(int v){
	visited.clear();
	xdfs(v);
	cout<<endl; 
	visited.clear();
	dfs_q(v);
	cout<<endl;
}

void graph::xdfs(int v){
	stack<int> q1;
	visited[v]=true;
	q1.push(v);
	list<int>::iterator it;
	while(!q1.empty()){
		v=q1.top();
		q1.pop();
		cout<<v<<"->";
		for(it=g1[v].begin();it!=g1[v].end();it++){
			if(!visited[*it]){
				q1.push(*it);
				visited[*it]=true;
			}
		}
	}
}

void graph::dfs_q(int v){
	cout<<v<<"->";
	visited[v]=true;
	list<int>::iterator it;
	for(it=g1[v].begin();it!=g1[v].end();it++){
		if(!visited[*it])
			dfs_q(*it);
	}
}

void graph::print(){
	queue<int> q1;
	bool visited[8];
	map<int,list<int>>::iterator g2;
	for(g2=g1.begin();g2!=g1.end();g2++){
		if(!visited[g2->first]){
			cout<<g2->first<<"->";
			visited[g2->first]=true;
		}
	}
	for(int i=0;i<8;i++){
		list<int> *it;
		it=&g1[i];
		cout<<it->front()<<"->";
	}
}

void graph::xtopological(int i,bool v[],stack<int>& q){
	v[i]=true;
	list<int>::iterator it;
	for(it=g1[i].begin();it!=g1[i].end();it++)
		if(!v[*it])
			xtopological(*it,v,q);
	
	q.push(i);
}

void graph::topological(){
	bool v[6];
	stack<int> st;
	
	for(int i=0;i<6;i++){
		if(!v[i]){
			xtopological(i,v,st);
		}
	}
	while(!st.empty()){
		cout<<st.top()<<"->";
		st.pop();
	}
}

int main(){
	graph g1;
	g1.add_edges(5,2);
	g1.add_edges(0,5);
	g1.add_edges(2,3);
	g1.add_edges(4,5);
	g1.add_edges(4,1);
	g1.add_edges(3,1);
	// g1.add_edges(4,6);
	// g1.add_edges(4,7);
	g1.dfs(5);
	g1.topological();
}