#include<iostream>
using namespace std;

int main()
{
    float i=55.46556;
    cout.fill('*');
    cout.width(20);
    cout.precision(4);      //not need to re-define
    cout<<i<<endl;
    cout.width(10);         //need to re-declare for every print 
    cout<<i<<endl;
    cout.precision(3);
    cout<<i<<endl;
}