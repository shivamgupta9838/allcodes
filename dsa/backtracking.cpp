#include<iostream>
using namespace std;

char str[]="##";

void binary(int n)
{
    if(n<1)
    cout<<str<<endl;
    else
    {
        str[n-1]='0';
        binary(n-1);
        str[n-1]='1';
        binary(n-1);
    }
}

int main()
{
    binary(2);
}