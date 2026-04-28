#include<stdio.h>
#include<math.h>

void main(){
    int in,arr[20],i=0,res=0;
    printf("Enter Binary number: ");
    scanf("%d",&in);
    while(in){
        res+=((in%2)*pow(2,i));
        in/=10;  
        i++;
    }printf("Decimal number: %d",res);
}