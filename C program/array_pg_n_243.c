#include<stdio.h>
#include<conio.h>

int main()
{
    int s[4][2]={
        1,2,3,4,5,6,7,8
    };
    int (*p)[2];
    int i,j,*pint,u;
    printf("%d \n",sizeof(*p));
    printf("%d \n",(*p)[1]);
    
    for (size_t i = 0; i < 4; i++)
    {
       p=&s[i];
       pint=*p;
       printf("\n");
       if (i==0)
       {
          printf("%d\n",pint); /* code */
       }
       
       for (size_t j = 0; j < 2; j++)
       {
            printf("%d ",*(pint+j));
       }
    }
    printf("\n%d",**p+1);
    printf("\n%d",p[0]);
    
  return 0;
}