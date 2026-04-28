#include<iostream>
using namespace std;
class weight
{
    int kg, gram;
    public:
    void getdata();
    void putdata();
    friend weight sum_of_weight(weight&,weight&);
};

void weight:: getdata()
{
    cout<<"in kg: ";
    cin>>kg;
    cout<<"in gram: ";
    cin>> gram;
}

void weight:: putdata()
{
    cout<<kg<<"kg and "<< gram<<" gram\n";
}

weight sum_of_weight(weight &w1,weight &w2)
{
    weight w3;
    w3. gram=w1. gram+w2. gram;
    w3.kg=w3. gram/1000;
    w3. gram=w3. gram%1000;
    w3.kg+=w1.kg+w2.kg;
    return w3;
}

int main()
{
    weight w1,w2,w4;
    cout<<"Enter weight in kg and gram\n";
    cout<<"Enter weight 1 ";
    w1.getdata();
    cout<<"Enter weight 2 ";
    w2.getdata();
    w4=sum_of_weight(w1,w2);
    cout<<"Total weight= ";
    w4.putdata();
    return 0;
}