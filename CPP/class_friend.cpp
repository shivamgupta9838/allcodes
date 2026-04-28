#include<iostream>
using namespace std;

class B;

class A
{
    int a=3;
    friend void az(A,B);
};

class B
{
    int b=8;
    friend void az(A,B);
};

void az(A z,B x)
{
    cout<<z.a+x.b<<endl;
}

int main()
{
    A a;
    B b;
    az(a,b);
    return 0;
}