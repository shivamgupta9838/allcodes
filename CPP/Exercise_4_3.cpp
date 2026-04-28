#include<iostream>
using namespace std;
int & fun(int &);
int main()
{
    int a=5;
    fun(a)=a+10;
    cout<<a<<endl;
    fun(a)= ++a;
    cout<<a<<endl;
    fun(a)= ++a;
    cout<<a<<endl;
    return 0;
}

int & fun(int &x)
{
    x++;
    cout<<x<<" as ";
    return x;
}