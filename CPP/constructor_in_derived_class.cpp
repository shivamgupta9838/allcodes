#include<iostream>
using namespace std;

class a1
{
    protected:
    int a;
    public:
    a1(int i):a(i){
        cout<<"A1 initialized"<<endl;
    };
};

class a2
{
    protected:
    int b;
    public:
    a2(int j):b(j)
    {
        cout<<"A2 initialized"<<endl;
    };
};

class a3:public a2,public a1  // a2 initialized first bcoz it initialized first in this line then a1 initialized thed a3 initialized
{
    int c;
    public:
    a3(int i,int j,int k):a1(i),a2(j)  // a1(i,j) call constructor in a1
    {                              // if base class has contructor than derived class also must have constructor
        c=k;
        cout<<"A3 initialized"<<endl;
    }
    void display()
    {
        cout<<a<<b<<c<<endl;
    }
};

int main()
{
    a3 s(2,4,6);
    s.display();
    return 0;
}