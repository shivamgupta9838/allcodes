#include<stdio.h>
#include<string.h>

void main(){
    char str[30];
    int size,palin=1;
    printf("Enter string: ");
    scanf("%s",str);
    size= strlen(str);
    for(int i=0;i<size/2;i++){
        if(str[i]!=str[size-i-1]){
            palin=0;
            break;
        }
    }
    if(palin==0)
        printf("Given String is not palindrome");
    else printf("Given string is palindrome");
}