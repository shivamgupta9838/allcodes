#include<iostream>
using namespace std;

class we
{
    int a=7;
    public:
    friend we as(we);
    // friend we zx(we);

};

we as(we s)
{
    we x;
    x.a=2;
    cout<<s.a<<x.a;
    return x;
}

int main()
{
    we a,k;
    k=as(a);
    as(k);
    // cout<<k.a;
}