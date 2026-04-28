#include<iostream>
using namespace std;

class we;
class qw
{
    int a,b;
    public:
    qw(int q,int w)
    {
        a=q;b=w;
    }
    void ad(we&);
};

class we
{
    int d=0,f=0;
    friend void qw::ad(we&);
    public:
    we()
    {
        d=8;f=1;
    }
};

void qw::ad(we &s)
{
    cout<<a<<"   "<<s.d<<endl;
}

int main()
{
    qw a(4,5);
    we b;
    a.ad(b);
    return 0;
}