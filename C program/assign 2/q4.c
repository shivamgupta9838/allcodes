#include<stdio.h>

void fibonacci_iterative(int n){
    int a=0,b=1,temp;
    printf("%d\t%d\t",a,b);
    for(int i=0;i<n-2;i++){
        temp=b;
        b=a+b;
        a=temp;
        printf("%d\t",b);
    }
    printf("\n");
}

int fibonacci_r(int n){
    if(n<=1)
        return n;
    return fibonacci_r(n-1)+fibonacci_r(n-2);
}

int fibonacci_recursive(int n){
    for(int i=0;i<n;i++)
        printf("%d\t",fibonacci_r(i));
}

void main(){
    int n;
    printf("Enter number of terms to find factorial: ");
    scanf("%d",&n);
    fibonacci_iterative(n);
    fibonacci_recursive(n);
}