#include<iostream>
using namespace std;

class item
{
    int code;
    float price;
    public:
    void getdata(int a, float b)
    {
        code=a; price=b;
    }
    void show(void)
    {
        cout<<"Code: "<<code<<endl;
        cout<<"Price: "<<price<<endl;
    }
};

int main()
{
    int x; float y;
    item *f=new item[2];
    item *g=f;
    
    for(int i=0;i<2;i++)
    {
        cout<<"Enter code and price: "<<endl;
        cin>>x>>y;
        f->getdata(x,y);
        f++;
    }
    for(int i=0;i<2;i++)
    {
        g->show();
        g++;
    }

    return 0;
}