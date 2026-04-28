#include<iostream>
using namespace std;

class as
{
    int i,j;
    public:
    as();
    as(int,int);
    as(as&);
};

as::as()
{
    i=7;j=8;
    cout<<i<<","<<j<<endl;
}
as::as(int a,int b)
{
    i=a;j=b;
    cout<<i<<","<<j<<endl;
}
as::as(as& d)
{
    i=d.i;j=d.j;
    cout<<i<<","<<j<<endl;
}

int main()
{
    as a;  //Default constructor
    as b(1,2);  //Pamameterized constructor
    as c(b);    //copy constructor
}