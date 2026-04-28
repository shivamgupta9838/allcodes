#include<iostream>
using namespace std;

class a1
{
    int i=-1;
    int data[10];
    public:
    void push(int j);
    void peek();
    void pop();
    bool empty();
};

void a1::push(int j)
{
    if(i>=9)
    {
        cout<<"stack overflow\n";
    }
    else
    {
        data[++i]=j;
    }
}

void a1::peek()
{
    cout<<data[i]<<endl;
}

bool a1::empty()
{
    return (i>=0);
}

void a1::pop()
{
    if(i<0)
    {
        cout<<"stack underflow"<<endl;
    }
    else
    i--;
}

int main()
{
    a1 *c1=new a1;
    for(int i=0;i<11;i++)
    c1->push(i+1);
    while(c1->empty())
    {
        c1->peek();
        c1->pop();
    }
    c1->pop();
}