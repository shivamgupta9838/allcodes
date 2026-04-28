#include<iostream>
using namespace std;

void fix(int pos,int arr[],int size)
{
    size+=2;
    for(int i=size;i>=pos;i--)
    {
        arr[i]=arr[i-2];
    }
    arr[pos]=45;arr[pos+1]=46;
    // return arr;
}

int main()
{
    int i,j=9;
    int arr[100]={1,2,3,4,5,6,7,8,9,10};
    cout<<"Before insertion: "<<endl;
    for(i=0;i<10;i++)
    cout<<arr[i]<<"\t";
    fix(4,arr,10);
    cout<<"\nafter insertion:"<<endl;
    for(i=0;i<12;i++)
    cout<<arr[i]<<"\t";
}