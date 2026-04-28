#include<stdio.h>
#define size 10

void main(){
    int arr[size];
    printf("Enter %d inputs: ",size);
    for(int i=0;i<size;i++)
        scanf("%d",&arr[i]);
    for(int i=0;i<size;i++)
        printf("%d\t",arr[i]);
}