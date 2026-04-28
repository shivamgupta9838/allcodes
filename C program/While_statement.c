#include <stdio.h>
#include <conio.h>
int main()
{ 
    float otpay;
int hour,i=-1;
while(i-->=-3)
{printf("\nEnter no.of hour worked: "); 
scanf("%d", &hour);

    if(hour>=40)
   {otpay=(hour-40)*12;}
    
    else
    {otpay=0;}
    printf("hours=%d\n overtime pay=Rs%f\n",hour,otpay);
    
}
    getch();
return 0;



}