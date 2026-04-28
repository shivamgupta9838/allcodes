#include<iostream>
using namespace std;

class ad
{
    int i=7,j;
    float v;
    public:
    int a;
    void af();
    friend int aw(ad);
};
void ad::af()
{
    cout<<"fvbdg";
}
int aw(ad s)
{
    cout<<s.i<<"\t"<<s.v<<endl;
    s.i=2;
    return s.i;
}
int main()
{
    ad f;
    cout<<aw(f)<<endl;
    return 0;
}