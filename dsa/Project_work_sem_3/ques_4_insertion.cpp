#include<iostream>
#define size 100
using namespace std;

int arr[size];
void insert(int num){
    static int i=0;
    if(i>size){
        cout<<"Array overflow";
        return;
    }
    arr[i]=num;
    i++;
}

int main(){
    int num,in;
    do{
        cout<<"Enter number to insert ";
        cin>>in;
        insert(in);
        cout<<"Choose an option:\n1.Insert another number\n2.End\n";
        cin>>num;
    }while(num==1);
}