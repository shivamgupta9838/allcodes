#include<iostream>
#include<graphics.h>
using namespace std;

void prime(int num){
    for(int i=2;i<num;i++){
        if(num%i==0){
            cout<<"Given number is not a prime number";
            return;
        }
    }
    cout<<"Given number is a prime number";
}

int main(){
    cout<<"Enter number to check prime or not prime: ";
    int num;
    cin>>num;
    prime(num);
}