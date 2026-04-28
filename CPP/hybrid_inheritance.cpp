#include<iostream>
using namespace std;

class a1
{
    int a;
    protected:
    void show()
    {
        cout<<"base class"<<endl;
    }
};

class a2:public a1
{
    public:
    void display()
    {
        cout<<"derived class"<<endl;
    }
};

class a3
{
    public:
    void run()
    {
        cout<<"derived class 2"<<endl;
    }
};

class a4:public a2,public a3
{
    public:
    void show()
    {
        a1::show();
        cout<<"derived class 3"<<endl;
    }
};

int main()
{
    a4 a;
    // a3 sd;
    // a=&sd;
    a.show();
    return 0;
}