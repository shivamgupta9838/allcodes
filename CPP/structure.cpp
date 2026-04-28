#include<iostream>
#include<cstring>
using namespace std;

int main()
{
    struct std
    {
        char str[40];int i;float f;
    };

    struct std a,b,c;
    cout<<"Enter String: ";
    cin.getline(a.str,sizeof(a.str));
    cout<<a.str<<endl;
    return 0;
}