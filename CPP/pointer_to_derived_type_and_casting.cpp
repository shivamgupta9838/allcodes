#include<iostream>
using namespace std;

class a1
{
    public:
    int a=1;
};

class a2:public a1
{
    public:
    int a=7,b=2;
};

int main()
{
    a1 *c1;
    a2 c2;
    c1=&c2;
    cout<<c1->a<<endl;
    cout<<((a2*)c1)->b<<endl;  //casting of c1(a1 object) to a2 type
    return 0;
}