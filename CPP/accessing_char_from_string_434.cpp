#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    string s1("One two three four");
    for(int i=0;i<s1.length();i++)
    cout<<s1.at(i); cout<<endl;
    for(int j=0;j<s1.length();j++)
    cout<<s1[j]; cout<<endl;

    int x=s1.find("two");
    cout<<"\n\ntwo is found at: "<<x<<endl;

    x=s1.find_first_of('t');
    cout<<"\nt is found first at: "<<x<<endl;
    x=s1.find_last_of('e');
    cout<<"\ne is found last at: "<<x<<endl;

    cout<<"\nRetrieve and print substring two\n";

    cout<<s1.substr(4,3)<<endl;
}