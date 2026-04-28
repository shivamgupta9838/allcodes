#include<stdio.h>

void main(){
    int n,m_sum=0,o_sum=0;
    printf("Enter matrix size: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter matrix elements: ");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);

        m_sum+=arr[i][i];
        o_sum+=arr[i][n-i-1];
    }
    printf("Sum of main diagonal elements: %d\nSum of opposite diagonal elements: %d",m_sum,o_sum);
}