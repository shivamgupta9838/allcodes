#include<stdio.h>

int sum(int a,int b){
    int carry;
    while(b){
        carry=a&b;
        a=a^b;
        b=carry>>1;
    }
    return a;
}

void main(){
    int i,j;
    printf("Enter 2 number to find sum: ");
    scanf("%d%d",&i,&j);
    printf("Sum: %d",sum(i,j));
}