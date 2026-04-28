#include<iostream>
using namespace std;

class a2
{
	protected:
	static a1* head;
	static a1* rear;
};

a1* a1::head(NULL);
a1* a2::rear(NULL);

class a1
{
    public:
    int data;
    a1* next;
    a1* prev;
    a1(int val):data(val),next(NULL),prev(NULL){}
};

void push(a1* &node,int val){
    a1* newnode=new a1(val);
	if(!node){
		node=newnode;
		node->next=node;
		node->prev=node;
	}
	else{
		node->next=newnode;
		// node->prev
}