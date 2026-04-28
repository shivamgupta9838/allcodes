#include<iostream>
using namespace std;

void fd(int a,float f=87.9);

int main()
{
    int a;float f;
    fd(a);
}

void fd(const int a,float f)
{
    // a=6;
    cout<<a<<" "<<f<<endl;
}