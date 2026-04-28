#include<iostream>
#include<vector>
using namespace std;

int main()
{
	vector<int> c1;
	c1.assign(5,10);
	cout<<"after assigning 10 to 5 next int c1:\n";
	for(int i=0;i<c1.size();i++)
		cout<<c1[i]<<"\t";
	cout<<endl;
	//another method for transverse
	for(auto i=c1.begin();i<c1.end();i++)
		cout<<*i<<"\t";
	vector<int> c2;
	cout<<"\n\nAnother vector c2\n";
	c2.push_back(45);
	c2.push_back(12);
	c2.push_back(23);
	c2.push_back(44);
	c2.push_back(89);
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";

	cout<<"\nFront: "<<c2.front()<<endl;
	cout<<"Back: "<<c2.back()<<endl;

	cout<<"After emplace 3 at begining\n";
	c2.emplace(c2.begin(),3);
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";
	
	cout<<"\nAfter emplace 77 at end\n";
	c2.emplace_back(77);
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";

	cout<<"\nAfter erasing 1st element in vector\n";
	c2.erase(c2.begin());
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";

	cout<<"\nElement at 3rd location: "<<c2.at(3);

	cout<<"\nSwaping c1 and c2\n";
	cout<<"Before swaping\n";
	cout<<"c1: ";
	for(int i=0;i<c1.size();i++)
		cout<<c1[i]<<"\t";
	cout<<endl;
	cout<<"c2: ";
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";
	c1.swap(c2);

	cout<<"\nAfter swaping\n";
	cout<<"c1: ";
	for(int i=0;i<c1.size();i++)
		cout<<c1[i]<<"\t";
	cout<<endl;
	cout<<"c2: ";
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";
	
	cout<<"\nClearing or erasing c2 vector\n";
	c2.clear();
	for(int i=0;i<c2.size();i++)
		cout<<c2[i]<<"\t";
	// cout<<"\ngf";
}