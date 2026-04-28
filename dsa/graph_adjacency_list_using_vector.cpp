#include<iostream>
#include<vector>
using namespace std;

void addEdge(vector<int> v[],int a1,int a2){
	v[a1].push_back(a2);
	v[a2].push_back(a1);
}

void printlist(vector<int> v[],int r){
	for(int i=0;i<r;i++){
		cout<<i<<" -> ";
		for(int j=0;j<v[i].size();j++){
			cout<<v[i][j]<<" -> ";
		}
		cout<<endl;
	}
}

int main(){
	vector<int> v[5];
	addEdge(v, 0, 1);
    addEdge(v, 0, 4);
    addEdge(v, 1, 2);
    addEdge(v, 1, 3);
    addEdge(v, 1, 4);
    addEdge(v, 2, 3);
    addEdge(v, 3, 4);
	printlist(v,5);
	// cout<<"ggdfhg"<<endl;
}
