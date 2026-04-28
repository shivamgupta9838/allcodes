#include<stdio.h>

int fibonacci(int num,int prev,int prev2){
    static int curr;
    if(num<3){
        return num;
    }
    curr= prev+prev2;
    printf("%d\t", curr);
    return fibonacci(num-1,prev2,curr);
}

void main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num<1)
        return;
    printf("0\t1\t");
    fibonacci(num,0,1);
}