#include<iostream>
using namespace std;

int factorial(int num){
    if(num==1)
        return 1;
    int fact=num*factorial(num-1);
    return fact;
}

int main(){
    cout<<"Enter Number to find its factorial: ";
    double x;
    cin>>x;
    cout<<"Factorial of "<<x<<" is: "<<factorial(x);
    return 0;
}