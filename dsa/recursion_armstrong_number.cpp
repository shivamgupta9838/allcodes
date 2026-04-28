#include<iostream>
using namespace std;

int fact(int num,int sum=0)
{
    if(num==0)
    return 0;
    int j;
    j=num%10;
    sum += j*j*j;
    num/=10;
    return sum+fact(num);
}

int main()
{
    cout<<fact(33)<<endl;
}