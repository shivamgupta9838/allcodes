#include<iostream>
using namespace std;

class a1
{
    int i,j;
    public:
    friend ostream & operator<<(ostream &,a1);
};

ostream & operator<<(ostream & go,a1 r)
{
    go<<r.i<<endl<<r.j<<endl;
    // <<r.j<<endl;
    return go;
}

int main()
{
    a1 g;
    cout<<g;
    return 0;
}
