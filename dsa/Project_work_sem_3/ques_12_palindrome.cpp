#include<iostream>
using namespace std;

void palindrome(int num){
    int temp=num;
    int rem,rev=0;
    while(temp){
        rem=temp%10;
        temp=temp/10;
        rev=(rev*10)+rem;
    }
    if(rev==num)
        cout<<"Given number is a palindrome number";
    else    
        cout<<"Given number is not a palindrome number";
}

int main(){
    int num;
    cout<<"Enter number to check palindrome or not: ";
    cin>>num;
    palindrome(num);
}