#include<stdio.h>
#include<malloc.h>

void main(){
    int n,sum=0,*ptr;
    float avg;
    printf("Enter number of inputs: ");
    scanf("%d",&n);
    ptr= (int*)malloc(sizeof(int) *n);
    printf("Enter inputs: ");
    for(int i=0;i<n;i++){
        scanf("%d",&ptr[i]);
        sum+=ptr[i];
    }
    avg=sum/(float)n;
    printf("Sum: %d\nAverage: %0.2f",sum, avg);
}