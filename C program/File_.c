#include<stdio.h>
#include<conio.h>

int main()
{
    char str[200];FILE *fs,*fp; char w;
    fs=fopen("string.c","r");
    fp=fopen("text.txt","w");
    while(fgets(str,199,fs)!=NULL)
    fputs(str,fp);
    fclose(fs);
    fclose(fp);
    fs=fopen("text.txt","r");
    while(1)  
    {
        w=fgetc(fs);
        if(w==EOF)
        {
            break; 
        }
        printf("%c",w);
    }
    fclose(fs);
  return 0;
}