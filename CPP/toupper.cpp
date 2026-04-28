#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
void sd(char *sta)
{
    cout<<sta<<endl;
    // sta="gdfth";
    while(*sta)
    {
        *sta=toupper(*sta);
        sta++;
    }
}
int main()
{
    char str[]="ddbfgdf";
    // char *sta=str;
    sd(str);
    cout<<str<<endl;
    // str[10]="ddbfgdf";
    // cout<<str;
    return 0;
}