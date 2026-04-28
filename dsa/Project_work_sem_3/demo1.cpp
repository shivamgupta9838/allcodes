#include<iostream>
#include<string>
using namespace std;

struct student{
    char Name[30];
    int roll_no;
    float percentage;
};

int main(){
    cout<<"Enter no. of students: ";
    int num;
    char name[30];
    cin>>num;
    // student st[num];
    // fflush(stdin);
    getchar();
    cin.getline(name,sizeof(name));
    cout<<name;
    // for(int i=0;i<num;i++){
    // }
}