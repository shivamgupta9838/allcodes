#include<stdio.h>

void main(){
    int in,res=0;
    printf("Enter number to check palindrome: ");
    scanf("%d",&in);
    int a1=in;
    while(in){
        res=res*10+(in%10);
        in/=10;
    }
    if(res==a1)
        printf("Palindrome number");
    else printf("Not a Palindrome number");
}