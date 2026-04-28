#include<iostream>
using namespace std;

int main()
{
    void ch(int c,char x,int f=56);
    ch(67,'a');
}
void ch(int c,char x,int f)
{
    cout<<c<<"\n"<<f<<endl<<x<<endl;
}