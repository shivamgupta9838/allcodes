#include<iostream>
using namespace std;

class a1
{
    int a,b;
    public:
    a1():a(2),b(5){}
    friend void operator-(a1 &);
    void display()
    {
        cout<<a<<", "<<b<<endl;
    }
};

void operator-(a1 &d)
{
    d.a=-(-d.a*6);
    d.b=-d.b;
}

int main()
{
    a1 a;
    -a;
    a.display();
    return 0;
}