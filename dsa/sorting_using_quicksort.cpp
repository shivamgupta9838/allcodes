#include<iostream>
using namespace std;


int partition(int a[],int low,int high){
    int left,right,pivot_item=a[low];
    left=low;
    right=high;
    while(left<right){
        while(a[left]<=pivot_item)
            left++;
        while(a[right]>pivot_item)
            right--;
        if(left<right)
            swap(a[left],a[right]);
    }
    a[low]=a[right];
    a[right]=pivot_item;
    return right;
}

void quicksort(int a[],int low,int high){
    int pivot;
    if(high>low){
        pivot=partition(a,low,high);
        quicksort(a,low,pivot-1);
        quicksort(a,pivot+1,high);
    }
}



int main(){
    int arr[7]={4,2,7,1,9,3,5};
    quicksort(arr,0,6);
    for(int i=0;i<7;i++)
        cout<<arr[i]<<"\t";
}