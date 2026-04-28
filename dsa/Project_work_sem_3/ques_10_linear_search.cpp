#include<iostream>
using namespace std;

int linear_search(int arr[],int size,int data){
    for(int i=0;i<size;i++){
        if(arr[i]==data){
            cout<<"Data found: ";
            return arr[i];
        }
    }
    cout<<"Data not found\n";
    return -1;
}

int main(){
    int arr[7]={5,3,2,1,5,10,9};
    cout<<"Enter number you wanted to search: ";
    int i;
    cin>>i;
    cout<<linear_search(arr,sizeof(arr),i);
    cout<<sizeof(arr);
}