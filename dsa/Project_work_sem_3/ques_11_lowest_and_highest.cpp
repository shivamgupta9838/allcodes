#include<iostream>
using namespace std;

void find(int arr[],int size){
    int lowest=arr[0],highest=arr[0];
    for(int i=1;i<size;i++){
        if(arr[i]<lowest)
            lowest=arr[i];
        if(arr[i]>highest)
            highest=arr[i];
    }
    cout<<"Lowest number in array is "<<lowest<<"\nHighest number in array is "<<highest<<endl;
}

int main(){
    int arr[10]={5,3,2,1,5,7,4,2,10,9};
    find(arr,10);
}