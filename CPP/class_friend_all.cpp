#include<iostream>
using namespace std;

class a2;
class a3;

class a1
{
    friend class a2;
    int a=1;
    public:
    void ad(a3);
    friend void b1(a1);
};
 
class a2
{
    int q=5;
    public:
    void b2(a1 &a1);
};

class a3
{
    int e=10;
    public:
    friend void a1::ad(a3);
};

void a2::b2(a1 &a2)
{
    cout<<"printing class a1 private value from a2 class function using argument"<<endl
    <<a2.a<<endl;
    a2.a++;
}

void b1(a1 a)
{
    cout<<a.a<<endl;
}

void a1::ad(a3 r)
{
    cout<<r.e<<endl;
}

int main()
{
    a1 a;
    a2 b;
    a3 c;
    b.b2(a);
    b1(a);
    a.ad(c);
    return 0;
}
 