#include<iostream>
using namespace std;

class ad
{
    int i,j,k;
    void fg();
    public:
    void as();
    void aq();
    void aw();
};

void ad:: fg()
{
        cout<<"in private fg"<<endl;
}
void ad:: aq()
{
    cout<<"in aq"<<endl;
}
void ad:: aw()
{
    aq();
    cout<<"in aw"<<endl;
}
void ad:: as()
{
    fg();
    aw();
    cout<<"in as"<<endl;
}

int main()
{
    ad a;
    cout<<"dgbgf"<<endl;
    a.as();
    return 0;
}