#include<iostream>
using namespace std;

class a1
{
    int i=3;
    public:
    a1(){};
    a1(int x):i(x){};
    int operator+(a1);
};

int a1::operator+(a1 temp)
{
    return(i+temp.i);
}

int main()
{
    int x,y;
    cout<<"Enter 2 numbers:"<<endl;
    cin>>x>>y;
    a1 g1(x),g2(y);
    cout<<"Sum is "<<g1+g2<<endl;     //calling overloading operator
    return 0;
}