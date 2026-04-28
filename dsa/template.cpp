#include<iostream>
using namespace std;

template<typename t,typename p=float> class ab{
	int i;
	public:
	t gh;
	ab(t data):i(data){}
	void print();
};

template<typename t,typename p> void ab<t,p> ::print(){
	cout<<"class ab print() function and i is: "<<i<<endl;
}

template<class t> void fun(){
	cout<<"function fun()\n";
}

template<class a,int max> class qw{
	public:
	int m;
	a data;
	qw(a p);
};

template<class a,int max> qw<a,max>::qw(a p){
	cout<<"class qw constructor called"<<endl;
	m=max;
	cout<<p<<"\t"<<m<<endl;
}


int main(){
	ab<int> g(78);
	fun<int>();
	g.print();
	g.gh='j';
	qw<string,87> qw1("ghfhgf");
}