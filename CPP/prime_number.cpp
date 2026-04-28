#include<iostream>
using namespace std;

class ad
{
    int a,b;
    public:
    void input();
    void compare();
    void check();
};

void ad::input()
{
    cout<<"Enter any number for checking prime or not: ";
    cin>>a;
    b=a-1;
    compare();
}

void ad::compare()
{
    do
    {
        if(a%b!=0)
        {
            b--;
        }
        else
        break;
        // cout<<b;
    }while(b>1);
    check();
}

void ad::check()
{
    if(b==1)
    {
        cout<<a<<" is a prime number\n";
    }
    else
    {
        cout<<a<<" is not a prime number\n";
    }
}

int main()
{
    ad a;
    a.input();
    // a.compare();
    // a.check();
    return 0;
}