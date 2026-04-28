#include<iostream>
#include<iomanip>
using namespace std;

ostream& de(ostream& le)
{
    le.precision(4);
    le.setf(ios::fixed,ios::floatfield);
    le<<showpoint<<showpos<<setfill('*')<<setw(20);
    return le;
} 

ostream& dede(ostream& le)
{
    le<<"gf gfgcf";
    return le;
}

int main()
{
    float i=45.67;
    cout<<de<<dede<<endl;
    cout<<de<<i<<endl;
    return 0;
}