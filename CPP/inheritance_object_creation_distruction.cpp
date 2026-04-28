#include<iostream>
using namespace std;

class a1
{
    int a;
    public:
    a1()
    {
        cout<<"object a1 created"<<endl;
    }
    ~a1()
    {
        cout<<"object a1 destroyed"<<endl;
    }
};

class a2 
{
    int b;
    public:
    a2()
    {
        cout<<"object a2 created"<<endl;
    }
    ~a2()
    {
        cout<<"object a2 destroyed"<<endl;
    }
};

class a3:public a1, public a2
{
    int c;
    public:
    a3()
    {
        cout<<"object a3 created"<<endl;
    }
    ~a3()
    {
        cout<<"object a3 destroyed"<<endl;
    }
};

int main()
{
    a3 a;
    // cout<<""
    return 0;
}