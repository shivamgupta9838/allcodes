#include<iostream>
using namespace std;

class a1
{
    int a,b;
    public:
    a1(){};
    a1(int x,int y):a(x),b(y){};
    void operator-();
    void operator+();
    void display()
    {
        cout<<a<<", "<<b<<endl;
    }
};



void a1::operator-()
{
    a=a*-5;
    b=-b;
}
void a1::operator+()
{
    a=+a;
    b=+b;
}

int main()
{
    a1 a(3,4),b(7,8),c;
    -a;
    a.display();
    -a;
    a.display();
    -a;
    a.display();
    b.display();
    c.display();
    return 0;
}
