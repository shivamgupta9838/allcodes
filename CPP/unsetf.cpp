#include<iostream>
using namespace std;

int main()
{
    cout.setf(ios::hex,ios::basefield);
    cout<<34<<endl;
    cout.unsetf(ios::hex);
    cout<<34<<endl;
}