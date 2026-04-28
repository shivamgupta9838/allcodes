// data type memory scape arrangement
#include<iostream>
using namespace std;
                            
class a1
{
    int a,c,l;             // take 16 bit of space in which 12 byte initialised for a,c,l and 4 byte waste
    double b;              // double is largest data type that's why it's specified 
                           //as main data type and other data type created in 8x type
    char d,e,f,g,h,i;      //take 8 bit of data in which 2 byte data is waste
    public:
    virtual void show()    // virtual funtn also take 4 byte of data is given to l integer bcz of same size
    {
        cout<<"b"<<endl;
    }
};

class a2:public a1
{
    public:
    void show()
    {
        cout<<"a"<<endl;
    }
};

int main()
{
    a1 c1;
    cout<<sizeof(c1)<<endl;
}