#include<iostream>
using namespace std;

int main()
{
    string s1("abcddcba");    
    for(int i=0; i<s1.length()/2; i++)
        {if(s1.at(i)==s1.at(s1.length()-i-1))
        {
            if(i==s1.length()/2-1)
            cout<<"same"<<endl;
            continue;
            
        }}
    return 0;
}