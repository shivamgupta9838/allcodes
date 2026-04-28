#include<stdio.h>

void main(){
    int in,arr[20],i=0;
    printf("Enter decimal number: ");
    scanf("%d",&in);
    while(in){
        arr[i]=in%2;
        in/=2;  
        i++;
    }printf("Binary number: ");
    for(int j=i-1;j>=0;j--)
        printf("%d",arr[j]);
}