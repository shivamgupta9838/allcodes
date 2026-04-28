#include<iostream>
using namespace std;

class armstrong
{
    int num;
    public:
    void input(int x);
    void checkARMSTRONG();
};

void armstrong::input(int x)
{
    num=x;
}

void armstrong::checkARMSTRONG()
{
    int a=num,b=0;
    while(a!=0)
    {
        int g=a%10;
        b+=g*g*g;
        a/=10;
    }
    if(b==num)
    {
        cout<<"Given number is a armstrong number"<<endl;
    }
    else
    {
        cout<<"Given number is not an armstrong number"<<endl;
    }
}


int main()
{
    int x;
    armstrong as;
    cout<<"Enter a number for checking armstrong or not: "<<endl;
    cin>>x;
    as.input(x);
    as.checkARMSTRONG();
    return 0;
}