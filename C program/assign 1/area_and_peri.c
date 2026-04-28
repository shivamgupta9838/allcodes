#include<stdio.h>

void main(){
    int l,b;
    printf("Enter length and breadth of rectangle: ");
    scanf("%d%d",&l,&b);
    printf("Perimeter: %d\nArea: %d",2*(l+b),l*b);
}