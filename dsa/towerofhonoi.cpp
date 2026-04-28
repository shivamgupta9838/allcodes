#include<iostream>
using namespace std;

void towerofhonoi(int n, char frompeg, char topeg,char auxpeg)
{
    if(n==1)
    {
        cout<<"Move disk 1 from peg "<<frompeg<<" to peg "<<topeg;
        return;
    }
    towerofhonoi(n-1,frompeg,auxpeg,topeg);
    
    cout<<"\nMove disk "<<n<<" from peg "<<frompeg<<" to peg "<<topeg;

    towerofhonoi(n-1,auxpeg,topeg,frompeg);
}

int main()
{
    towerofhonoi(3,'f','g','h');
}