#include<iostream>
using namespace std;

int main()
{
    string s1("shivam");
    char r[2];
    r[1]='\0';
    for(int i=0;i<s1.length();i++)
    {
        if(97<=s1.at(i) && s1.at(i)<=122)
        {
            r[0]=s1.at(i)-32;
            s1.replace(i,1,r);
        }
    }
    cout<<s1<<endl;
    return 0;
}