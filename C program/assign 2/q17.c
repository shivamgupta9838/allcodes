#include<stdio.h>

void prime(int n){
    int flag=1;
    for(int i=2;i<n/2;i++){
        if(n%i==0){
            flag=0;
            break;
        }
    }
    if(flag)
        printf("Prime number");
    else printf("Not a prime number");
}

void main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    prime(n);
}