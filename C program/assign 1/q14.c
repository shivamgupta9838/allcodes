#include<stdio.h>
#define LIMIT 5

void main(){
    for(int i=1;i<=LIMIT;i++){
        for(int j=1;j<=i;j++){
            printf("%d\t",j);
        }
        printf("\n");
    }
}