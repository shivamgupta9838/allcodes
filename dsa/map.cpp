#include<iostream>
#include<map>
using namespace std;

int main(){
	map<int,int> m1;
	m1.insert(pair<int,int>(0,4));
	m1.insert(pair<int,int>(7,4));
	m1.insert(pair<int,int>(2,4));
	m1.insert(pair<int,int>(3,4));
	m1.insert(pair<int,int>(4,4));
	m1.insert(pair<int,int>(5,4));
	m1.insert(pair<int,int>(6,4));
	m1.emplace(12,4);
	m1[9]=4;
	m1[11]=4;
	map<int,int>::iterator itr;

	cout<<"Map element: \n";
	for(itr=m1.begin();itr!=m1.end();itr++){
		cout<<itr->first<<" "<<itr->second<<"\t";
	}
	
	m1.erase(3);
	cout<<endl<<"After removing all element with key 3:\n";
	for(itr=m1.begin();itr!=m1.end();itr++){
		cout<<itr->first<<" "<<itr->second<<"\t";
	}

	cout<<endl<<"After removing element less than key 4: \n";
	m1.erase(m1.begin(),m1.find(4));
	for(itr=m1.begin();itr!=m1.end();itr++){
		cout<<itr->first<<" "<<itr->second<<"\t";
	}

	cout<<"\nElement of key 5: ";
	cout<<m1.find(5)->second;

	cout<<endl<<"m1.lower_bound(9.8)->first: "<<m1.lower_bound(9.8)->first<<endl<<
	"m1.upper_bound(9.8)->first: "<<m1.upper_bound(9.8)->first<<endl;
	cout<<"m1.at(6): "<<m1.at(6)<<endl;
	m1.clear();
	cout<<"m1.empty(): "<<m1.empty();
}