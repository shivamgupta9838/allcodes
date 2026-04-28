#include<iostream>
using namespace std;

typedef char* hj;
typedef int fg;
typedef int (*fn)();
#define FZ int

int as()
{
    cout<<"in funtn"<<endl;
}

int main()
{
    char d='u';
    FZ g=6;
    fn a;
    fg x;
    hj w;
    w=&d;
    x=5;
    a=&as;
    a();
    cout<<x<<endl<<*w<<endl<<g<<endl;
    return 0;
}