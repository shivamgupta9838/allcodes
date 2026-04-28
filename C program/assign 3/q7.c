#include<stdio.h>

void main(){
    int n,trace=0;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);

        trace+=arr[i][i];
    }
    printf("Trace of given matrix: %d",trace);
}