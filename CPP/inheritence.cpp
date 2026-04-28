#include<iostream>
using namespace std;

class a1
{
    protected:
    int a=5;
};
class a2:protected a1
{
    protected:
    int j=3;
};
class a3:protected a1
{
    protected:
    int g=1;
};
class a4:protected a1
{
    protected:
    int w=8;
};
class a5:protected a2,protected a3,protected a4
{
    public:
    void sd()
    {
        cout<<w<<j<<g<<endl;
    }
};

int main()
{
    a5 a;
    a.sd();
    return 0;
}