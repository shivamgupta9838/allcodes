#include<iostream>
#define pi 3.14
using namespace std;
int squarearea(int a)
{
    return a*=a;
}
int circlearea(int &s)
{
    return s=pi*s*s;
}
int main()
{
    int a=4;
    cout<<squarearea(a)<<endl;
    cout<<circlearea(a)<<endl;
    cout<<a<<endl;
    return 0;
}