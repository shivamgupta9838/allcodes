#include<iostream>
using namespace std;

int main()
{
    string s1;
    char r[2];
    r[1]='\0';
    s1="Shizam";
    for(int i=0;i<s1.length();i++)
    if(isalpha(s1.at(i)))
    {
        r[0] = toupper(s1.at(i)) =='Z' ? 'A' : toupper(s1.at(i))+1;
        s1.replace(i,1,string(r));
    }
    cout<<s1<<endl;
    return 0;
}