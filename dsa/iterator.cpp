#include<iostream>
#include<vector>
#include<iterator>
#include<map>
using namespace std;

int main()
{
	vector<int> v1;
	map<int,int> m1;
	vector<int>::iterator it;
	map<int,int>::iterator it2;
	v1.assign(5,6);
	m1.emplace(0,1);
	it=v1.begin();
	it2=m1.begin();
	cout<<*it<<endl;
	cout<<it2->second<<endl;
	
  return 0;
}