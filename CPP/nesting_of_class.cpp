#include<iostream>
using namespace std;

class a1
{
    public:
    int h;
};

class a2
{
    public:
    int g;
    a1 f;
    void display()
    {cout<<f.h<<endl;}
};

int main()
{
    a2 s;
    s.display();
    cout<<s.f.h<<endl;
    return 0;
};