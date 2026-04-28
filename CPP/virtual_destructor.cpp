#include<iostream>
using namespace std;

class a1
{
    int a;
    public:
    virtual ~a1(){cout<<"in a1"<<endl;}
};

class a2:public a1
{
    int b;
    public:
    ~a2(){cout<<"in a2"<<endl;}
};

int main()
{
    a1 *x; a2 y;
    x=&y;
    delete x;
    return 0;
}