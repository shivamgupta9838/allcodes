#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;

class a1
{
    public:
    int* arr;
    int pos,cap;
    a1():pos(0),cap(3){
        arr=new int[3];
    }
    void push(int);
};

void a1::push(int x)
{
    if(pos==cap){
        cap=cap*6;
        arr=(int*) realloc(arr,cap*sizeof(int));
        if(arr==NULL){
            cout<<"gya tata bye bye";
            exit(1);
        }
    }
    
    arr[pos]=x;
    pos++;
}

int main()
{
    a1 c1;
    for(float i=0;i<=10000000;i++)
        c1.push(i);
    cout<<c1.arr[999]<<endl;
}