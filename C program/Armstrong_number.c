#include<stdio.h>
#include<conio.h>

int main()
{
    int i=0,m,a;
    while(i<5)
    {
        int j=0;
        while(j<10)
        {
            int k=0;
            while(k<10)
            {
                m=(i*i*i)+(j*j*j)+(k*k*k);
                a=(i*100+j*10+k*1);
                if(m==a)
                {
                    printf("%d\n",m);  
                }
                k++;
            }
            j++;
        }
        i++;
    }
  return 0;
}