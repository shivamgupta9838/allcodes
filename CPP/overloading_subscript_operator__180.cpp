#include<iostream>
using namespace std;

class test
{
    public:
    int num;
    test(int j)
    {
        num=j;
    }
    test* operator->(void)
    {
        return this;
    }
};

int main()
{
    test t(5);
    test *ptr=&t;
    cout<<"t.num = "<<t.num;
    cout<<"\nptr->num = "<<ptr->num;
    cout<<"\nt->num = "<<t->num<<endl;
    return 0;
}