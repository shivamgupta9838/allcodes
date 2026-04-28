#include<iostream>
using namespace std;

class a1
{
    int a;
    public:
    a1(int x):a(x){};
    friend bool operator>(a1,a1);
};

bool operator>(a1 temp,a1 temp2)
{
    if(temp.a>temp2.a)
    return 1;
    else
    return 0;
}

int main()
{
    a1 f(9),g(6);
    if(f>g)   //calling overloading function
    {
        cout<<"a in f is greater than a in g"<<endl;
    }
    else
    {
        cout<<"a in g is greater than a in f"<<endl;
    }
    return 0;
}