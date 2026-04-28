#include<iostream>
using namespace std;

class a1{
	static int size;
	int data;
	int priority;
	public:
	a1(){}
	// a1(int val,int pri):data(val),priority(pri){}
	void insert(int,int);
	void printlist();
	void swiftup(int);
	int parent(int);
	void extractmax();
	void swiftdown(int);
	void remove(int);
	void changepriority(int ,int);
};

int a1::size(-1);
a1 c1[50];

void a1::printlist(){
	for(int i=0;i<=size;i++)
		// cout<<c1[i].data<<" ";
		cout<<c1[i].priority<<" ";
}

int a1::parent(int a){
	return (a-1)/2;
}

void a1::swiftup(int s){
	while(s>0 && c1[parent(s)].priority > c1[s].priority){
		swap(c1[parent(s)],c1[s]);
		s=parent(s);
	}
}

void a1::swiftdown(int as){
	int temp=as;
	int l=as*2+1;
	if(l<=size && c1[temp].priority > c1[l].priority){
		temp=l;
	}
	l=as*2+2;
	if(l<=size && c1[temp].priority > c1[l].priority){
		temp=l;
	}
	if(temp!=as){
		swap(c1[as],c1[temp]);
		swiftdown(temp);
	}
}

void a1::insert(int val,int prio){
	size++;
	c1[size].data=val;
	c1[size].priority=prio;

	swiftup(size);
}

void a1::extractmax(){
	c1[0]=c1[size];
	swiftdown(0);
	size--;
}

void a1::remove(int as){
	c1[as].priority=c1[0].priority+1;
	swiftup(as);
	extractmax();
}

void a1::changepriority(int a,int n){
	c1[a].priority=n;
	if(c1[a].priority < c1[parent(a)].priority)
		swiftup(a);
	else swiftdown(a);
}

int main(){
	c1->insert(34,4);
	c1->insert(56,2);
	c1->insert(12,5);
	c1->insert(3,65);
	c1->insert(78,22);
	c1->insert(17,8);
	c1->insert(6,76);
	// c1->insert(1,8);
	// c1->insert(2,3);
	// c1->insert(3,23);
	// c1->insert(4,1);
    cout<<"Heap after insertion: \n";
	c1->printlist();
	c1->extractmax();
    cout<<"\nHeap after extractmax: \n";
	c1->printlist();
	c1->remove(1);
    cout<<"\nHeap after remove: \n";
	c1->printlist();
	c1->changepriority(3,100);
    cout<<"\nHeap after changing priority: \n";
	c1->printlist();
	// cout<<c1->priority<<endl;
	// cout<<"hgf";
}