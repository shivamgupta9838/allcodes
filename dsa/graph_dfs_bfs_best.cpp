#include<iostream>
#include<map>
#include<queue>
#include<list>
#include<stack>
using namespace std;

class graph{
	map<int,list<int>> g1;
	map<int,bool> visited;
	list<int>::iterator it;
	map<int,list<int>>::iterator it3;
	int ver;
	public:
	graph():ver(0){}
	void insert_edge(int,int);
	void bfs(int);
	void xbfs(int);
	void dfs(int);
	void rdfs(int);
	void xdfs(int);
	void rxdfs(int);
	void shortest_bfs(int);
	void xshortest_bfs(map<int,pair<int,int>>& ,int);
	void path(map<int,pair<int,int>> &, map<int,stack<int>> &,int);
	void print();
};

void graph::insert_edge(int s,int d){
	g1[s].push_back(d);
	// g1[d].push_back(s);
	ver=g1.size();
};

void graph::bfs(int v){
	visited.clear();
	cout<<"BFS Traversal: ";
	xbfs(v);
	cout<<endl;
}

void graph::xbfs(int v){
	queue<int> q1;
	int i;
	cout<<v<<"->";
	visited[v]=true;
	q1.push(v);
	while(!q1.empty()){
		i=q1.front();
		q1.pop();
		for(it=g1[i].begin();it!=g1[i].end();it++){
			if(!visited[*it]){
				cout<<*it<<"->";
				visited[*it]=true;
				q1.push(*it);
			}
		}
	}
}

void graph::dfs(int v){
	visited.clear();
	cout<<"DFS Traversal: ";
	xdfs(v);
	cout<<endl;
}

void graph::xdfs(int v){
	stack<int> st;
	int i;
	visited[v]=true;
	st.push(v);
	while(!st.empty()){
		i=st.top();
		st.pop();
		cout<<i<<"->";
		for(it=g1[i].begin();it!=g1[i].end();it++){
			if(!visited[*it]){
				visited[*it]=true;
				st.push(*it);
			}
		}
	}
};

void graph::rdfs(int v){
	visited.clear();
	cout<<"DFS Traversal using recursion: ";
	rxdfs(v);
	cout<<endl;
}

void graph::rxdfs(int v){
	list<int>::iterator it;
	cout<<v<<"->";
	visited[v]=true;
	for(it=g1[v].begin();it!=g1[v].end();it++){
		if(!visited[*it]){
			visited[*it]=true;
			rxdfs(*it);
		}
	}
}

void graph::shortest_bfs(int v){
	map<int,pair<int,int>> dis;
	map<int,stack<int>> pathm;
	map<int,pair<int,int>>::iterator it2;

	cout<<"Shortest path distance: "<<endl;
	cout<<"Desti distance source"<<endl;
	xshortest_bfs(dis,v);
	path(dis,pathm,v);

	for(it2=dis.begin();it2!=dis.end();it2++){
		cout<<it2->first<<"\t"<<it2->second.first<<"\t"<<it2->second.second<<endl<<"Path: ";
		while(!pathm[it2->first].empty()){
			cout<<pathm[it2->first].top()<<"->";
			pathm[it2->first].pop();
		}
		cout<<it2->first<<"->"<<endl;
	}
}

void graph::xshortest_bfs(map<int,pair<int,int>>& dis,int v){
	visited.clear();
	queue<int> q1;
	int i;
	q1.push(v);
	visited[v]=true;
	dis[v].first=0;
	while(!q1.empty()){
		i=q1.front();
		q1.pop();
		for(it=g1[i].begin();it!=g1[i].end();it++){
			if(!visited[*it]){
				dis[*it].first=dis[i].first+1;
				dis[*it].second=i;
				visited[*it]=true;
				q1.push(*it);
			}
		}
	}
}

void graph::path(map<int,pair<int,int>>& dis , map<int,stack<int>> &p, int v){
	map<int,pair<int,int>>::iterator it5;
	int i;
	for(it5=dis.begin();it5!=dis.end();it5++){
		i=it5->second.second;
		while(i!=0){
			p[it5->first].push(i);
			i=dis[i].second;
		}
	}
}

void graph::print(){
	// map<int,list<int>>::iterator it3;
	for(it3=g1.begin();it3!=g1.end();it3++){
		cout<<it3->first<<"->";
		for(it=g1[it3->first].begin();it!=g1[it3->first].end();it++){
			cout<<*it<<"-";
		}
		cout<<endl;
	}
}

int main(){
	graph g1;
	g1.insert_edge(1,2);
	g1.insert_edge(1,3);
	g1.insert_edge(3,2);
	g1.insert_edge(2,5);
	g1.insert_edge(3,4);
	g1.insert_edge(4,5);
	g1.bfs(1);
	g1.dfs(1);
	// g1.rdfs(1);
	// g1.shortest_bfs(1);
	g1.print();
	// cout<<"gr";
}