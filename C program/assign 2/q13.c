#include<stdio.h>

void find(int arr[],int size){
    int unique=0,duplicate=0;
    int is_dup;
    for(int i=0;i<size;i++){
        is_dup=0;
        for(int j=0;j<size;j++){
            if(i!=j && arr[i] == arr[j]){
                is_dup=1;
            }
        }

        if(is_dup)
            duplicate++;
        else unique++;
    }

    printf("Unique elements: %d\nDuplicate elements: %d",unique,duplicate/2);
}

void main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    find(arr,n);
}