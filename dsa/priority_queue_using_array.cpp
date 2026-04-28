//assending order priority queue

#include<bits/stdc++.h>
using namespace std;

class a1{
    static int size;
    int *data;
    int *priority;
    public:
    a1(int cap){
        data=new int[cap];
        priority=new int[cap];
    }
    void print(int pos){
        if(pos>-1)
        cout<<data[pos]<<endl;
    }
    void push(int,int);
    void pop();
    int peek();
    void printlist();
};

int a1::size(-1);

void a1::push(int val,int pr){
    size++;
    data[size]=val;
    priority[size]=pr;
}

int a1::peek(){
    if(size<0)
        return -1;
    int pos= -1,highpre=INT_MAX;
    for(int i=0; i<=size ; i++){
        if(priority[i] < highpre){
            highpre=priority[i];
            pos=i;
        }
        else if(priority[i]==highpre && data[i] > data[pos])
            pos=i;
    }
    return pos;
}

void a1::pop(){
    int pos=peek();
    if(pos<0)
        return;
    for(int i=pos;i<=size;i++){
        data[i]=data[i+1];
        priority[i]=priority[i+1];
    }
    size--;
}

void a1::printlist(){
    int pos=peek();
    if(pos<0)
        return;
    cout<<data[pos]<<endl;
    pop();
    printlist();
}

int main(){
    a1 c1(100);
    c1.push(1,1);
    c1.push(4,9);
    c1.push(2,5);
    c1.push(9,0);
    c1.push(7,3);
    c1.print(c1.peek());
    // c1.pop();
    c1.printlist();
}