#include<iostream>
using namespace std;

class a1
{
    int a,b;
    public:
    a1(){};
    a1(int f,int g):a(f),b(g){};
    a1 operator-(a1);
    void display();
};

void a1::display()
{
    cout<<a<<", "<<b<<endl;
}

a1 a1::operator-(a1 s)
{
    // a1 x;
    // x.a=a-s.a;
    // x.b=b-s.b;
    return a1((a-s.a),(b-s.b));  //upper 3 lines can be passed in passed in one line
}
int main()
{
    a1 a(2,4),b(1,3),c;
    c=a-b;
    c.display();
}