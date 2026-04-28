#include<stdio.h>

void find(int i,int j){
    int sum=i+j;
    float avg=sum/2.0;
    printf("Sum: %d\nAverage: %f",sum,avg);
}

void main(){
    find(9,4);
}