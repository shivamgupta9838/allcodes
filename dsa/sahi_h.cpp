#include<iostream>
#include<string>
using namespace std;

int main(){
    char name[30];
    string address;
    cout<<"Enter name: ";
    cin.getline(name,sizeof(name));
    cout<<"Enter address: ";
    getline(cin,address);
    cout<<"Name and address: "<<name<<endl<<address;
}