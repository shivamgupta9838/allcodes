#include<iostream>
using namespace std;

class a1
{
    int i=5;
    public:
    void sd(a1 &);
//     {cout<<a1::*j;}
};
void a1::sd(a1 &d)
{
    int a1::*j=&a1::i;
    d.i=7;
    cout<<d.*j;
}
int main()
{
    a1 a;
    // a.sd();
    a.sd(a);
    // cout<<a.*j;
}