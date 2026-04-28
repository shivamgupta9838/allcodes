#include<stdio.h>
#include<math.h>

void main(){
    int n;
    float normal=0;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
            normal+=arr[i][j]*arr[i][j];
        }
    }
    normal=sqrt(normal);
    printf("Normal of given matrix: %0.2f",normal);
}