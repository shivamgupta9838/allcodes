#include<stdio.h>

void main(){
    int i,j,k;
    printf("Enter 3 numbers: ");
    scanf("%d%d%d",&i,&j,&k);
    if(i==j && j==k)
        printf("All numbers are equal");
    else if(i>=j && i>=k)
        printf("%d is largest number",i);
    else if(j>=i && j>=k)
        printf("%d is largest number",j);
    else if(k>=j && k>=i)
        printf("%d is largest number",k);
}