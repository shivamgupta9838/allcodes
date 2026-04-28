#include<iostream>
using namespace std;

int main(){
    cout<<"Size of matrix: ";
    int i,j;
    cin>>i>>j;
    int arr1[i][j];
    int arr2[i][j];
    cout<<"Enter 1st matrix: \n";
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            cin>>arr1[x][y];
        }
    }
    cout<<"Enter 2nd matrix: \n";
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            cin>>arr2[x][y];
        }
    }
    cout<<"Sum of both matrix is: \n";
    for(int x=0;x<i;x++){
        for(int y=0;y<j;y++){
            cout<<arr1[x][y]+arr2[x][y]<<"\t";
        }
        cout<<endl;
    }
}