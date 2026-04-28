#include<stdio.h>

void main(){
    int n;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n],l_sum=0,r_sum=0,temp=n-1;
    printf("Enter matrix element: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);
    }
    for(int i=0;i<n;i++){
        l_sum+=arr[i][i];
        r_sum+=arr[i][temp];
        temp--;
    }
    printf("%d\t%d",l_sum,r_sum);
}