#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE *cp,*ui; 
    char ds,nm;
    cp=fopen("Strncpy.c","r");
    if(cp==NULL)
    {
        printf("jhgu"); exit(1);
    }
    ui=fopen("dft.c","w");
    if(ui==NULL)
    {
        printf("lk9"); exit(3);
    }
    while(1)
    {
        ds=fgetc(cp);
        if(ds==EOF)
        {
            break;
        }
        fputc(ds,ui);
    }
    fclose(cp);
    fclose(ui);
  return 0;
}hytfyt