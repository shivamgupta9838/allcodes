#include<stdio.h>
#include<string.h>

void palindrome(char str[]){
    int length= strlen(str);
    for(int i=0;i<length/2;i++){
        if(str[i] != str[length-i-1]){
            printf("%s is not palindrome string\n", str);
            return;
        }
    }
    printf("%s is palindrome string\n",str);
}

void main(){
    palindrome("abccba");
    palindrome("abcfcba");
    palindrome("abcfcdba");

}