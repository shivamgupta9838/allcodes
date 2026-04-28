#include<stdio.h>

void main(){
    int n;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Upper triangular matrix of given matrix: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j<i)
                arr[i][j]=0;
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
}