#include<stdio.h>

void main(){
    int n;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n],arr2[n][n],arr3[n][n];
    printf("Enter 1st matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);
    }
    printf("Enter 2nd matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr2[i][j]);
    }
    printf("Resulting matrix: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            arr3[i][j]=0;
            for(int k=0;k<n;k++){
                arr3[i][j]+=arr[i][k]*arr2[k][j];
            }
            printf("%d\t",arr3[i][j]);
        }
        printf("\n");
    }
}