// abstract class contain atleast 1 pure virtual function
#include<iostream>
using namespace std;

class vehical
{
    public:
    virtual void base()=0;  // pure virtual function,  it is implemented in derived class
};

class bike:public vehical
{
    public:
    void base()
    {
        cout<<"2 wheels"<<endl;
    }
};

class car:public vehical  // it also become abstract class bcoz it has not implementation of base function
{
    public:
};

class acc:public car{
    public:
        void base(){
            cout<<"VDFV";
        }
};

int main()
{
    // vehical c;   doesn't work bcoz class a1 contain virtual class
    bike d;
    // car h;   doesn't work bcoz inherited class a1 doesn't contain virtual base function implementation
    d.base();
    acc ac;
    ac.base();
    return 0;
}