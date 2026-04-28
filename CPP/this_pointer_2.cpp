#include<iostream>
using namespace std;

class a1
{
    int d=34;
    public:
    a1(){};
    a1(int g):d(g){};
    a1& sd(a1 &t)
    {
        t.d=5; d=1;
        return *this;
    }
    void show()
    {
        cout<<d<<endl;
    }
};

int main()
{
    a1 b,s(7),h(3);
    b=s.sd(h);
    b.show();
    h.show();
    return 0;
}