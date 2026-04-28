#include<iostream>
using namespace std;

void TOH(int d, char tower1,char tower2, char tower3)
{
    if(d==1)
    {
        cout<<"\nswift top disk from tower "<<tower1<<" to tower "<<tower2<<" a1 ";
        return;
    }
    TOH(d-1,tower1,tower3,tower2);
    cout<<"\nSwift top disk from tower "<<tower1<<" to tower "<<tower2<<" a2 ";

    TOH(d-1,tower3,tower2,tower1);
}
int main()
{
    int disk;
    cout<<"Enter the numer of disks: ";
    cin>>disk;
    
    if(disk<1)
    cout<<"\nThere are no disk to swift";
    else
    cout<<"\nThere are "<<disk<<" disks in tower 1\n";
    TOH(disk,'1','2','3');
    cout<<"\n\n"<<disk<<" disk in tower 1 are swifted to tower 2";
  return 0;
}