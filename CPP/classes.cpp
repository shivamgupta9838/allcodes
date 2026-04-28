#include<iostream>
using namespace std;

class as
{
    int d;
    public:
    void jh()
    {
        cout<<"rth\n";
        cin>>d;
    }
    void sd();
};
void as::sd()
{
    cout<<"gfd\n"<<d<<"\n";
}
int main()
{
    as a;
    a.jh();
    a.sd();
    return 0;
}
