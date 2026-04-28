#include<iostream>
using namespace std;

class bc
{
    int arr[3][3];
    public:
    friend void read(bc &);
    friend void view(bc &);
    friend bc trans(bc &);
};

void read(bc &a)
{
    cout<<"Enter 3x3 matrix: \n";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>a.arr[i][j];
        }
    }
}
void view(bc &u)
{
    cout<<"Entered matrix: \n";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cout<<u.arr[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
}

bc trans(bc &a)
{
    bc c;
    cout<<"Transposing matrix: \n";
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            // int g;
            // g=a.arr[j][i];
            c.arr[j][i]=a.arr[i][j];
            // a.arr[i][j]=g;
        }
    }
    return c;
}

int main()
{
    bc d,a;
    read(d);
    view(d);
    a=trans(d);
    view(a);
}