#include<iostream>
using namespace std;

class as
{
    int i,j;
    public:
    // as()
    // {
    //     i=8;
    // }
    as(int a=2);
};
as::as(int a)
{
    i=a;
    cout<<i<<endl;
}
int main()
{
    as a;
    return 0;
}