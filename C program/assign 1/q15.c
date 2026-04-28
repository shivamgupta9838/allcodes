#include<stdio.h>
#define LIMIT 5

void main(){
    for(int i=1;i<=LIMIT;i++){
        for(int j=1;j<=LIMIT-i;j++){
            printf("\t");
        }
        for(int k=i;k>0;k--){
            printf("%d\t",k);
        }
        printf("\n");
    }
}