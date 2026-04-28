#include<iostream>
using namespace std;

class a1
{
    public:
    int g=56;
    a1* fg()
    {
        return this;
    }
};

int main()
{
    a1 w,*x;
    x=w.fg();
    cout<<x->g<<endl;
}