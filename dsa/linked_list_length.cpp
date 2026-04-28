#include<iostream>
using namespace std;

class a1
{
    public:
    int data;
    a1 *next;
    a1(){}
    a1(int val):data(val),next(NULL){}
};

void push(a1* &c1,int val)
{
    a1 *newnode=new a1(val);
    newnode->next=c1;
    c1=newnode;
}

int showcount(a1* c1)
{
    int count=0;
    while(c1!=NULL)
    {
        count++;
        c1=c1->next;
    }
    return count;
}

int showcount2(a1* c1)
{
    if(c1==NULL)
    return 0;
    else
    return (1+showcount2(c1->next));
}

int showcount3(a1* c1,int count=0)
{
    if(c1==NULL)
    return count;
    else
    showcount3(c1->next,count+1);
}

int main()
{
    a1 *c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,3);
    push(c1,4);
    cout<<showcount(c1)<<endl;
    cout<<showcount2(c1)<<endl;
    cout<<showcount3(c1)<<endl;
    return 0;
}