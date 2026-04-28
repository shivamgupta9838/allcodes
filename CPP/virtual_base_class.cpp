#include<iostream>
using namespace std;

class a1
{
    public:
    void show()
    {
        cout<<"base class"<<endl;
    }
};

class a2:virtual public a1
{};

class a3:virtual public a1
{};

class a4:public a2,public a3
{};

int main()
{
    a4 g;
    g.show();
    return 0;
}