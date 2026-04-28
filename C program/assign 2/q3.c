#include<stdio.h>

int iterative(int n){
    int res=1;
    for(int i=n;i>1;i--){
        res*=i;
    }
    return res;
}

int recursive(int n){
    if(n<=1)
        return n;
    return n*recursive(n-1);
}

void main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    printf("Using iterative method: %d\n",iterative(n));
    printf("Using recursive method: %d",recursive(n));
}