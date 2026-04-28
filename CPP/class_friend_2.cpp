#include<iostream>
using namespace std;

class aw;

class ad
{
    int i=9;
    public:
    void as(aw);
};

class aw
{
    int y=7;
    public:
    friend void ad::as(aw);
};

void ad::as(aw b)
{
    cout<<i<<"\t"<<b.y<<endl;
}

int main()
{
    ad a;
    aw b;
    a.as(b);
}