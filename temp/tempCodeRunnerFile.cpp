#include<stdio.h>
 
int factr(int n){
    return n*fact(n-1);
}

void main(){
    printf("%d",factr(5));
}