#include<iostream>
using namespace std;

class aq
{
    int a=6,b;
    public:
    void zd(){cout<<a<<endl;}
    friend class aw;
};
class aw
{
    // aq x;
    int q,w;
    public:
    int e;
    void sd(aq &x)
    {
        cout<<x.a<<endl;
        x.a++;
    }
};
int main()
{
    aw g;
    aq x;
    g.sd(x);
    x.zd(); 
    return 0;
}