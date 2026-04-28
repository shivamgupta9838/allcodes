#include<stdio.h>

void main(){
    int sum=0,input,i=-1;
    printf("Enter a number: ");
    scanf("%d",&input);
    int arr[20];
    while(input){
        i++;
        sum+=(input%10);
        input/=10;
    }
    printf("Sum of digits: %d",sum);
}