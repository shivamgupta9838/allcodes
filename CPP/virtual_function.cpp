#include<iostream>
using namespace std;

class a
{
    public:
    // int data=1;
    virtual void call()
    {
        cout<<"class base"<<endl;
    }
};

class b: public a
{
    public:
    int data=2;
    void call()
    {
        cout<<"class derived"<<endl;
    }
};

int main()
{
    a c,*p; b d;
    p=&c;
    p->call();
    p=&d;
    p->call();
    // cout<<p->data<<endl;
    return 0;
}