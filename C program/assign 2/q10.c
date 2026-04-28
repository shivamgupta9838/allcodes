#include<stdio.h>

void main(){
    int n,sum=0;
    float avg;
    printf("Enter number of inputs: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter inputs: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    avg=sum/(float)n;
    printf("Sum: %d\nAverage: %f",sum,avg);
}