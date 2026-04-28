#include<iostream>
#define max 10
using namespace std;

class cqueue{
    int que[max];
    int front,rear;
    public:
    cqueue():front(-1),rear(-1){}
    void insert(int);
    int del();
    void printlist();
};

void cqueue::insert(int d){
    if(rear==-1){
        front=rear=0;
    }
    else if((rear+1)%max==front){
        cout<<"Queue full\n";
        return;
    }else{
        rear=(rear+1)%max;
    }
    que[rear]=d;
}

int cqueue::del(){
    int v=front;
    if(front==-1){
        return -1;
    }else if(front==rear){
        front=rear=-1;
    }else{
        int v=front;
        front=(front+1)%max;
    }
    return que[v];
}

void cqueue::printlist(){
    for(int i=front;i!=rear;(i++)%max){
        cout<<que[i]<<"\t";
    }
    cout<<que[rear];
}

int main(){
    cqueue* c1= new cqueue();
    c1->insert(5);
    c1->insert(2);
    c1->insert(1);
    c1->insert(3);
    c1->insert(87);
    c1->insert(98);
    c1->insert(23);
    c1->insert(999);
    c1->insert(435);
    c1->insert(76);
    c1->insert(98);
    c1->del();

    c1->printlist();
}