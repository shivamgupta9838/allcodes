#include<iostream>
#include<cstring>
using namespace std;

class Emp
{
    char ename[15];
    float sal; 
    public:
    void input(char n[15],float s)
    {
        strcpy(ename,n);
        sal=s;
    }
    float getsal()
    {
        return sal;
    }
    char* getname()
    {
        return ename;
    }
};

int main()
{
    Emp a1,a2,a3,temp;
    char name[15];
    float s;
    cout<<"Enter name and salary of three employee :"<<endl;
    cin.get(name,15);
    cin>>s;
    fflush(stdin);
    a1.input(name,s);
    cin.get(name,15);
    cin>>s;
    fflush(stdin);
    a2.input(name,s);
    cin.get(name,15);
    cin>>s;
    fflush(stdin);
    a3.input(name,s);
    if(a2.getsal()>a1.getsal())
    {
        temp=a1;
        a1=a2;
        a2=temp;
    }
    if(a3.getsal()>a1.getsal())
    {
        temp=a1;
        a1=a3;
        a3=temp;
    }
    if(a3.getsal()>a2.getsal())
    {
        temp=a2;
        a2=a3;
        a3=temp;
    }
    cout<<a1.getname()<<" has the highest salary: "<<a1.getsal()<<endl;
    cout<<a2.getname()<<" has the moderate salary: "<<a2.getsal()<<endl;
    cout<<a3.getname()<<" has the least salary: "<<a3.getsal()<<endl;
    return 0;
}