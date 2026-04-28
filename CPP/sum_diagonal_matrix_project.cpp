#include<iostream>
using namespace std;

int M,N;

class sqr_mat
{ 
int **arr;
public: 
sqr_mat()
{
    arr=new int*[M];
    for(int i=0;i<M;i++)
    {
        arr[i]=new int[N];
    }
}
void input();
int diag_sum(); 
void display(); 
};

void sqr_mat::input()
{
    for(int i=0;i<M;i++)
    {
        for(int j=0;j<N;j++)
        {
            cin>>arr[i][j];
        }
    }
}

int sqr_mat::diag_sum()
{
    int gh=0;
    for(int a=0;a<M;a++)
    {
        for(int b=0;b<N;b++)
        {
            if(a==b)
            {
                gh+=arr[a][b];
            }
        }
    }
    return gh;
}

void sqr_mat::display()
{
    
    int sum=diag_sum();
    cout<<"Sum of diagonal elements of array is "<<sum<<endl;
}

int main()
{
    cout<<"Enter size of matrix: ";
    cin>>M>>N;
    cout<<"Enter elements of matrix: ";
    sqr_mat mtx;
    mtx.input();
    mtx.display();
    return 0;
}