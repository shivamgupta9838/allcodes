#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    float i=342;
    cout<<setw(20)<<setprecision(4)<<setiosflags(ios::left)<<setfill('.')<<
    setiosflags(ios::scientific)<<showpos<<showpoint<<i<<endl;
    cout<<resetiosflags(ios::scientific);
    cout<<setw(20)<<i<<endl;    //need to re-declare setw 
    cout<<setw(20)<<internal<<setfill('.')<<scientific<<i<<endl;   //also work as
    return 0;
}