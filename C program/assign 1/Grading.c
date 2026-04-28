#include<stdio.h>

void main(){
    int sc;
    printf("Enter percentage of marks: ");
    scanf("%d",&sc);
    printf("Grade: ");
    if(sc<=100 && sc>90)
        printf("A");
    else if(sc<=90 && sc>80)
        printf("B");
    else if(sc<=80 && sc>70)
        printf("C");
    else if(sc<=70 && sc>60)
        printf("D");
    else if(sc<=60 && sc>50)
        printf("E");
    else if(sc<=50 && sc>=0)
        printf("F");
    else 
        printf("Invalid Input");
}