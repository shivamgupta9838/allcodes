#include<iostream>
using namespace std;

class a1
{
    int a,b;
    public:
    a1(int x,int y):a(x),b(y){};
    friend void display(a1 &);      //friend function
};

void display(a1 &a)
{
    cout<<"accessing private member a and b through friend funtion"<<endl;
    cout<<a.a<<"\t"<<a.b<<endl;
}
int main()
{
    cout<<"Enter value of a and b: "<<endl;
    int a,b;
    cin>>a>>b;
    a1 frnd(a,b);
    display(frnd);
  return 0;
}