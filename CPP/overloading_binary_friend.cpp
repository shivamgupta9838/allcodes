#include<iostream>
using namespace std;

class a1
{
    int i=1,j=1;
    public:
    a1(){};
    friend a1 operator+(a1,a1);
    void display()
    {
        cout<<i<<", "<<j<<endl;
    }
};

a1 operator+(a1 d,a1 f)
{
    a1 s;
    s.i=d.i+f.i;
    s.j=d.j+f.j;
    return s;
}

int main()
{
    a1 a,b,c;
    c=a+b;
    c.display();
}