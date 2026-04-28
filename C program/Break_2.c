#include<stdio.h>
#include<conio.h>
int main()
{
    int i=1,j=1;
    while(i<=200)
    {
        while(j<=300)
        {
            if(j==150)
            break;
            else
            printf("%d\n %d\n",i,j);
            j++;
        }
        i++;
    }
    return 0;
}