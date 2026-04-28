#include<iostream>
using namespace std;

class a1{
    int arr[50];
    int size;
    public:
    a1():size(-1){}

    void insert(int);
    void swiftup(int);
    int parent(int);
    void printlist();
    void swiftdown(int);
    int extractmax();
    void changepriority(int,int); 
    void remove(int);
    int getmax(){
        return (arr[0]);
    }
};

void a1::printlist(){
    for(int i=0;i<=size;i++){
        cout<<arr[i]<<"\t ";
    }
}

int a1::parent(int x){
    return ((x-1)/2);
}

void a1::swiftup(int i){
    while(arr[parent(i)]>=0 && arr[parent(i)] < arr[i]){
        swap(arr[parent(i)],arr[i]);
        i=parent(i);
    }
}

void a1::swiftdown(int a){
    int max=a;
    int l=a*2+1;
    if(l <= size && arr[l] > arr[max])
        max=l;
        
    l=a*2+2;
    if(l<=size && arr[l] > arr[max])
        max=l;

    if(max!=a){
        swap(arr[a],arr[max]);
        swiftdown(max);
    }
}

int a1::extractmax(){
    int max=arr[0];
    arr[0]=arr[size];
    swiftdown(0);
    size--;
    return max;
}

void a1::insert(int val){
    size++;
    arr[size]=val;

    swiftup(size);
}

void a1::remove(int i){
    arr[i]=getmax()+1;
    swiftup(i);
    extractmax();
    cout<<"\n";
}

void a1::changepriority(int a,int b){
    int old=arr[a];
    arr[a]=b;
    if(b>old)
        swiftup(a);
        
    else swiftdown(a);
}

int main(){
    a1 c1;
    c1.insert(6);
    c1.insert(2);
    c1.insert(8);
    c1.insert(7);
    c1.insert(1);
    c1.insert(34);
    c1.insert(23);
    c1.insert(4);
    c1.insert(334);
    cout<<"Heap after insertion: \n";
    c1.printlist();
    c1.extractmax();
    cout<<"\nHeap after extractmax: \n";
    c1.printlist();
    c1.remove(3);
    cout<<"Heap after remove: \n";
    c1.printlist();
    c1.changepriority(3,67);
    cout<<"\nHeap after changing priority: \n";
    c1.printlist();
    // cout<<"jai hoo\n";
}