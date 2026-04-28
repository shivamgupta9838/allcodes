#include<stdio.h>
#include<math.h>

void main(){
    int num,i=0,sum=0;
    int arr[20];
    printf("Enter a number: ");
    scanf("%d",&num);
    int temp=num;
    while(temp){
        arr[i]=temp%10;
        temp/=10;
        i++;
    }
    for(int j=0;j<i;j++){
        sum+=pow(arr[j],i);
    }
    printf("Sum of the digits raised to the power of %d is: %d\n", i, sum);
    if(num==sum)
        printf("%d is an armstrong number",num);
    else printf("%d is not an armstrong number",num);
}