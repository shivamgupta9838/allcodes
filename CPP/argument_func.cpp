#include<iostream>
using namespace std;

class time
{
    int hour;
    int minute;
    public:
    void getdata(int g,int h)
    {
        hour=g;
        minute=h;
    }
    void solve(time,time);
    friend void we(time e);
};

void we(time e)
{
    cout<<e.hour<<endl<<e.minute<<endl;
}

void time::solve(time x,time c)
{
        minute=x.minute+c.minute;
        hour=minute/60;
        minute=minute%60;
        hour=hour+x.hour+c.hour;
}

int main()
{
    time a,b,c;
    a.getdata(1,45);
    b.getdata(2,23);
    c.solve(a,b);
    we(c);
    // cout<<c.hour<<"  "<<c.minute<<endl;
}