#include<iostream>
using namespace std;

class a1
{
    int i,j;
    public:
    a1()
    {
        i=3;
        j=2;
    }
    a1 operator+(a1);
    void display()
    {
        cout<<i<<", "<<j<<endl;
    }
};

a1 a1::operator+(a1 x)
{
    a1 s;
    s.i=-i-x.i;
    s.j=-j-x.j;
    return s;
}

int main()
{
    a1 a,b,c;
    c=b.operator+(a);
    c.display();
}