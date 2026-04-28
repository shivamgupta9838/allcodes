#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;

class a1
{
    char str[20];
    public:
    void input();
    void upper();
    void lower();
 };

void a1::input()
{
    cout<<"Enter Name: ";
    cin>>str;
}

void a1::upper()
{
    for(int i=0;i<strlen(str);i++)
    {
        cout<<(char)toupper(str[i]);
    }
    cout<<endl;
}

void a1::lower()
{
    for(int i=0;i<strlen(str);i++)
    {
        cout<<(char)tolower(str[i]);
    }
    cout<<endl;
}

int main()
{
    a1 name;int j;
    name.input();
    cout<<"Choose one"<<endl
    <<"1.Uppercase"<<endl
    <<"2.Lowercase"<<endl;
    cin>>j;
    switch(j)
    {
    case 1:
    name.upper();
    break;
    case 2:
    name.lower();
    }
    return 0;
}