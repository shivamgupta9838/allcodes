#include<iostream>
using namespace std;

int fac(int x)
{
    if(x==1)
    {return 1;}
    int j=0;
    j=x*fac(x-1);
    return j;
}
                                            //e= 1 + 1/1! + 1/2! + 1/3!.........................
int main()
{
    cout.precision(20);
    float j=1,k=1;
    for(float i=1;k>=0.0001;i++)
    {
        k=1.0/fac(i);
        j+=k;
    }
    cout<<j<<endl;
    return 0;
}