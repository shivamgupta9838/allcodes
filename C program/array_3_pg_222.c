#include<stdio.h>
#include<conio.h>

int main()
{
    int arr[]={10,20,31,43,54,66,78};
    int i=4,*j,*k,*x,*y;
    j=&i;
    j=j+9;
    k=&i;
    k=k-3;
    x=&arr[1];
    y=&arr[5];
    printf("%d\n",&i);

    printf("%d\n",j);
    printf("x and y:%d,%d\n",x,y);
    printf("%d\n",y-x);
    j=(&arr[2]);
    k=arr+2;
    printf("j and k:%d,%d,\n",j,k);
    if(j==k)
    printf("the two pointers point to the same location\n");
    else
    {
        printf("the two pointers point to different locarions\n");
    }
    getch();
    return 0;
}