#include<stdio.h>

void main(){
    int n,temp;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter 1st matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);
    }
    printf("Enter 2nd matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&temp);
            arr[i][j]+=temp;
        }
    }
    printf("Resulting matrix: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
}