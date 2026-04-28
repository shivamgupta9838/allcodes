#include<stdio.h>
int main()
{
    char arr[]="iuyyhrhu776u7thytyhyyc";
    for(size_t i=0; arr[i]!='\0';i++)
    {
        printf("%c",arr[i]);
    }
    printf("\n");
    puts(arr);
}