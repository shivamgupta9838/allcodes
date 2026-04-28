#include<iostream>
using namespace std;

class adf
{
    int i=6;
    float d=8;
    public:
    int fd(int i=4);
};

int adf::fd(int i)
{
    cout<<i<<d<<endl;
    return i*d;
}

int main()
{
    adf s;
    int a;
    cout<<"gyhghg"<<endl;
    s.fd(7);
    return 0;
}