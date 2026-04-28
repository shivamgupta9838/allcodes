#include<iostream>
using namespace std;

class a1
{
    public:
    void f1()
    {
        cout<<"in class a1"<<endl;
    }
};

class a2
{
    protected:
    void f2()
    {
        cout<<"in class a2"<<endl;
    }
    
};

class a3:public a1,public a2
{
    public:
    void f3()
    {
        cout<<"in class a3"<<endl;
    }
    void show_protected()
    {
        f2();
    }
};

int main()
{
    a3 inheri;
    inheri.f1();
    inheri.show_protected();
    inheri.f3();
    return 0;
}