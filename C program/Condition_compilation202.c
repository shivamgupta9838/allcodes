#include<stdio.h>
#include"conio.h"
#define IO(x) (x>=65 && x<=95 ? 1:0)
#define SD(x,y) (x>y?x:y)
#define PI 3.14
//uhihih//  
int main()
{
    int z;
    char ch='H';
    if (IO(ch)==1)
    {printf("%d\n",ch);}
    z=SD(100,50);
    printf("bigger is %d\n",z);
    #ifdef PI
    printf("Okk\n");
    printf("Okk\n");
    #else 
    printf("ww\n");
    #endif
    //#undef PI
    printf("%f\n",PI);
    #ifndef PI
    printf("assss\n");
    #endif
    
    return 0;
}
