#include<iostream>

using namespace std::_S_skipws;

namespace myspace
{
    istream & in=cin;
    ostream & out=cout;
};
using namespace myspace;

int main()
{
    int x;
    in>>x;
    out<<x;
    return 0;
}