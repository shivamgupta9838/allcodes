//basic input output in c++
#include<iostream>
using namespace std;
int main2();
int main()
{
    int d; char a; string s; float z; double e;
    cout<<"basic input output"<<endl;
    cout<<"Enter integer value: ";
    cin>>d;
    cout<<"entered integer is : "<<d<<endl;
    cout<<"Enter char value: ";
    cin>>a;
    cout<<"entered char is : "<<a<<endl;
    cout<<"Enter string value: ";
    cin>>s;
    cout<<"entered string is : "<<s<<endl;
    cout<<"Enter float value: ";
    cin>>z;
    cout<<"entered float is : "<<z<<endl;
    cout<<"Enter double value: ";
    cin>>e;
    cout<<"entered double is : "<<e<<endl;
    cout<<""<<endl;
    cout<<"Size of integer : "<<sizeof(d)<<endl;
    cout<<"Size of char    : "<<sizeof(a)<<endl;
    cout<<"Size of string  : "<<sizeof(s)<<endl;
    cout<<"Size of float   : "<<sizeof(z)<<endl;
    cout<<"Size of double  : "<<sizeof(e)<<endl;
    main2();
  return 0;
}
int main2()
{
    cout<<"ifghbn"<<"\tfgergfb"<<"\tregerfv"<<endl;
    for(int i=0;i<=10;i++)
    cout<<i<<"\t";
    cout<<"\n";
  return 0;
}