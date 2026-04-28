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
    a1* newnode=new a1(val);
    newnode->next=c1;
    c1=newnode;
}
int length(a1* c1)
{
    int count=0;
    while(c1!=NULL)
    {
        count++;
        c1=c1->next;
    }
    return count;
}

int printfromend(a1* c1,int val)
{
    int len=length(c1);
    if(val>len || val<1)
    return 0;
    for(int i=0;i!=(len-val);i++)
        c1=c1->next;
    return c1->data;
}

int printfromend2(a1* c1,int val)   //best
{
    if(c1==NULL)
    return 0;
    if(length(c1)==val)
    return c1->data;
    printfromend2(c1->next,val);
}

int printfromend3(a1* c1,int val)
{
    static int len=length(c1);
    static int i=0;
    // cout<<len<<endl;
    if(c1==NULL)
    return 0;
    if(len-i==val)
    return c1->data;
    i++;
    printfromend3(c1->next,val);
}

int main()
{
    a1 * c1=NULL;
    push(c1,1);
    push(c1,2);
    push(c1,7);
    push(c1,4);
    push(c1,5);
    cout<<printfromend(c1,4)<<endl;
    cout<<printfromend2(c1,3)<<endl;
    cout<<printfromend3(c1,1)<<endl;
}