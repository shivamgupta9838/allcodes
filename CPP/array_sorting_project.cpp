#include<iostream>
using namespace std;

class demoArr 
{ 
    int arr[50]; 
    public:
    void input()
    {
        cout<<"Enter 50 number you wants to sort"<<endl;
        for(int i=0;i<50;i++)
        {
            cin>>arr[i];
        }
    }
    void show();
    void sort();
};

void demoArr::sort()
{
    for(int i=0;i<50;i++)
    {
        for(int j=i+1;j<50;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }

    }
}

void demoArr::show()
{
    cout<<"Sorted in ascending order array is"<<endl;
    for(int i=0;i<50;i++)
    {
        cout<<arr[i]<<"\t";
    }
    cout<<endl;
}

int main()
{
    demoArr dm;
    dm.input();
    dm.sort();
    dm.show();
}