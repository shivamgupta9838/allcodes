#include<stdio.h>
#include<math.h>

void main(){
    int num,rev=0,d;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num){
        d=num%10;
        num/=10;
        rev=rev*10+d;
    }
    printf("%d",rev);
}