#include<stdio.h>

void palindrome(int n){
    
    int res=0,a1=n;
    while(n){
        res=res*10+(n%10);
        n/=10;
    }
    if(res==a1)
        printf("Palindrome number");
    else printf("Not a Palindrome number");
}

void main(){
    int in;
    printf("Enter number to check palindrome: ");
    scanf("%d",&in);
    palindrome(in);
}