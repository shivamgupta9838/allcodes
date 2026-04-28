#include<iostream>
#include<vector>
#include<stack>
#include<map>
#include<list>
using namespace std;

int main(){
	initializer_list<int> i1={1,2,3,4,5,6,7};

	stack<int> st;
	st.push(1);
	st.push(2);
	st.push(3);
	st.push(4);
	int size=st.size();
	cout<<endl;
	for(int i=0;i!=size;i++){
		cout<<st.top()<<"\t";
		st.pop();
	}

	map<int,char> m1;
	m1.insert(pair<int,char>(0,'g'));
	m1.emplace(1,'r');
	map<int,char>::iterator it;
	cout<<endl;
	for(it=m1.begin();it!=m1.end();it++){
		cout<<it->second<<"\t";
	}

	vector<int> v1;
	v1.assign(i1);
	v1.insert(v1.begin(),i1.begin(),i1.end());
	cout<<endl;
	for(int i=0;i<v1.size();i++){
		cout<<v1[i]<<"\t";
	}

	list<int> l1[5];
	l1[0].assign(i1.begin(),i1.end());
	list<int>::iterator it3;
	cout<<endl;
	for(it3=l1[0].begin();it3!=l1[0].end();it3++){
		cout<<*it3<<"\t";
	}

	pair<int,char> p1;
	p1.first=34;
	p1.second='t';
	cout<<endl<<p1.first<<"\t"<<p1.second<<endl;
}