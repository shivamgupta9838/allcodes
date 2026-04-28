#include<iostream>
#include<algorithm>
#include<list>
using namespace std;

class graph{
	list<pair<int,int>> *l1;
	int *arr;
	list<pair<int,int>>::iterator it;
	bool *visited;
	int ver,edge;
	public:
	graph(int v):ver(v),edge(0){
		l1=new list<pair<int,int>>[v];
		visited=new bool[v];
		arr=new int[v];
	}
	void push(int,int,int);
	void printlist();
	void dfs(int);
	void vis();
	void kruskal();
	void makeset(int *);
	int find(int);
	void uni(pair<int,pair<int,int>> [],int*);
	void srt(pair<int,pair<int,int>> []);
};

void graph::push(int s,int d,int c){
	l1[s].push_back(pair<int,int>(d,c));
	edge++;
}

void graph::printlist(){
	for(int i=0;i<ver;i++){
		cout<<i<<"= ";
		for(it=l1[i].begin();it!=l1[i].end();it++){
			cout<<it->first<<"-"<<it->second<<"\t";
		}
		cout<<endl;
	}
}

void graph::vis(){
	for(int i=0;i<ver;i++)
		visited[i]=false;
}

void graph::dfs(int v){
	visited[v]=true;
	cout<<v<<"\t";
	list<pair<int,int>>::iterator it;
	for(it=l1[v].begin();it!=l1[v].end();it++){
		if(!visited[it->first]){
			dfs(it->first);
		}
	}
}

void graph::makeset(int *arr){
	for(int i=0;i<ver;i++){
		arr[i]=i;
	}
}

int graph::find(int v){
	if(v<0 && v>ver)
		return -1;
	if(arr[v]==v)
		return v;
	else return find(arr[v]);
}

void graph::uni(pair<int,pair<int,int>> lis[],int *arr){
	for(int i=0;i<edge;i++){
		if(find(arr[lis[i].second.second])==lis[i].second.second){
			arr[lis[i].second.second]=lis[i].second.first;
		}
	}
}

void graph::srt(pair<int,pair<int,int>> lis[]){
	int x=0;
	for(int i=0;i<ver;i++){
		for(it=l1[i].begin();it!=l1[i].end();it++){
			lis[x].first=it->second;
			lis[x].second.first=i;
			lis[x].second.second=it->first;
			x++;
		}
	}
	sort(lis,lis+edge);
}

void graph::kruskal(){
	pair<int,pair<int,int>> lis[edge];
	makeset(arr);
	srt(lis);
	uni(lis,arr);
	cout<<endl;
	for(int i=0;i<edge;i++){
		cout<<lis[i].first<<"\t"<<lis[i].second.first<<"\t"<<lis[i].second.second;
		cout<<endl;
	}
	for(int i=1;i<ver;i++){
		cout<<arr[i]<<"--"<<i<<endl;
	}
}

int main(){
	graph g1(5);
	g1.push(0,1,65);
    g1.push(0,2,12);
    g1.push(0,3,12);
    g1.push(1,4,70);
    g1.push(2,1,12);
    g1.push(2,3,12);
    g1.push(3,4,100);
	g1.printlist();
	g1.dfs(0);
	g1.kruskal();
}