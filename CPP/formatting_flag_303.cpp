#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
    cout.fill('*');
    cout<<setprecision(4);
    cout<<setw(5);
    cout<<"VALUE";
    cout.setf(ios::fixed,ios::floatfield);
    cout<<setw(20);
    cout<<"SQRT OF VALUE"<<endl;
    cout.fill('.');
    cout.setf(ios::showpos);
    cout.setf(ios::showpoint);
    
    for(int i=0;i<=10;i++)
    {
        cout.setf(ios::internal,ios::adjustfield);
        cout.width(5);
        cout<<i;
        cout.setf(ios::right,ios::adjustfield);
        cout.width(20);
        cout<<sqrt(i)<<endl;
    }
    
    cout.setf(ios::scientific,ios::floatfield);
    cout<<endl<<"sqrt(100)="<<sqrt(100)<<endl;
    return 0;
}