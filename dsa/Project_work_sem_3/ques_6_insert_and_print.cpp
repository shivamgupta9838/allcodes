#include<iostream>
#define size 5
using namespace std;

int main(){
    int arr[size];
    cout<<"Enter 5 number to insert in an array:\n";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"Array: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<"\t";
    }
}