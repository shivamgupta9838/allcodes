#include<iostream>
using namespace std;

int isarrayinsortedorder(int A[],int n)
{
    if(n==1)
    return 1;
    return (A[n-1]<A[n-2])?0:isarrayinsortedorder(A,n-1);
}

int main()
{
    int arr[]={1,2,3,4,5,6};
    cout<<isarrayinsortedorder(arr,6);
}