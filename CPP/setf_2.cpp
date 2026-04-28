#include<iostream>
using namespace std;

int main()
{
    float f=45;
    cout.setf(ios::fixed,ios::floatfield);
    cout.setf(ios::internal,ios::adjustfield);
    cout.precision(3);
    cout.setf(ios::showpoint);
    cout.setf(ios::showpos);
    cout.width(20);
    cout<<f<<endl;
}