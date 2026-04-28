#include<iostream>
using namespace std;

class a1
{
    public:
    int unlevel(int x);
    int fact(int y);
};

int a1::unlevel(int x)
{
    return fact(2*x)/ (fact(x+1)*fact(x));     //unleveled binary tree with n node= (n!) / ((n+1)!*(n)!)
}

int a1::fact(int n)
{
    if(n==1)
        return 1;
    return n*fact(n-1);
}

int main()
{
    a1 c1;
    cout<<c1.unlevel(5)<<endl;
  return 0;
}