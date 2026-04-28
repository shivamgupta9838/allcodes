#include<iostream>
using namespace std;

void fibonacci(int A){
    int x=0,y=1;
    int temp;   
    for(int i=2;i<A;i++){
        temp=x;
        x=y;
        y=temp+y;
    }
    cout<<"Nth term of series is: "<<y<<endl;
}

int main(){
    cout<<"Enter number to find Nth term of fibonacci series: ";
    int num;
    cin>>num;
    if(num==1)
        cout<<"Nth term of series are: 0"<<endl;
    else
        fibonacci(num);
}