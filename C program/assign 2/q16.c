#include<stdio.h>
#define limit 100

void main(){
    int even[limit],odd[limit],even_poin=0,odd_poin=0;
    for(int i=0;i<=limit;i++){
        if(i%2==0){
            even[even_poin]=i;
            even_poin++;
        }
        else{
            odd[odd_poin]=i;
            odd_poin++;
        }
    }
    printf("Even numbers:\t");
    for(int i=0;i<even_poin;i++)
        printf("%d\t",even[i]);
    printf("\nOdd number:\t");
    for(int i=0;i<odd_poin;i++)
        printf("%d\t",odd[i]);
}