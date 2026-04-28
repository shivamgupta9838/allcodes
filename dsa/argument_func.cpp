#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;

class tim
{
    int hour;
    int minute;
    public:
    void getdata(int g,int h)
    {
        hour=g;
        minute=h;
    }
    void solve(tim ,tim ); 
    friend void we(tim &e);
};

void we(tim &e)
{
    cout.fill('0');
    cout<<setw(2)<<e.hour<<":"<<setw(2)<<e.minute<<endl;
}

void tim::solve(tim x,tim c)
{
        minute=x.minute+c.minute;
        hour=minute/60;
        minute=minute%60;
        hour=hour+x.hour+c.hour;
}

int main()
{
    tim a,b,c;
    a.getdata(1,45);
    b.getdata(2,23);
    c.solve(a,b);
    we(c);
    getch();
    // cout<<c.hour<<"  "<<c.minute<<endl;
}