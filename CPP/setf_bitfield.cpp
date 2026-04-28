#include<iostream>
using namespace std;

int main()
{
    cout.fill('*');

    cout.setf(ios::left,ios::adjustfield);
    cout.width(20);
    cout<<-123.456789344<<endl;

    cout.setf(ios::right,ios::adjustfield);
    cout.width(20);
    cout<<-123.456789344<<endl;

    cout.setf(ios::internal,ios::adjustfield);
    cout.width(20);
    cout<<-123.456789344<<endl;

    cout.setf(ios::scientific,ios::floatfield);
    cout.width(20);
    cout.precision(7);
    cout<<-123.456789344<<endl;

    cout.setf(ios::fixed,ios::floatfield);
    cout.width(20);
    cout<<-123.456789344<<endl;

    cout.setf(ios::hex,ios::basefield);
    cout.width(20);
    cout<<92<<endl;

    cout.setf(ios::oct,ios::basefield);
    cout.width(20);
    cout<<92<<endl;

    cout.setf(ios::dec,ios::basefield);
    cout.width(20);
    cout<<92<<endl;

    return 0;
}