#include<iostream>
using namespace std;

int fun(int a)
{
    long sum=0; 
    if(a==1)
    return 1;

    static int i;
    sum=a*fun(a-1);
    // cout<<sum<<endl;
    i++;
    
    return sum;
}
int main()
{
    int a=4; float d;
    d=fun(a);
    cout<<d<<endl; 
}