#include<iostream>
#include<stack>
using namespace std;

class a1
{
    public:
	static a1* head;
    int data;
    a1* left;
    a1* right;
    a1(){}
    a1(int val):data(val),left(NULL),right(NULL){}

    void push(int);
    void printlist(a1*);
};

a1* a1::head(NULL);

void a1::push(int val){
	a1* newnode=new a1(val);
	if(!head){
		head=newnode;
		return;
	}
	a1* temp=head;
	while(1){
		if(val<temp->data){
			if(!temp->left){
				temp->left=newnode;
				break;
			}
			else temp=temp->left;
		}
		else{
			if(!temp->right){
				temp->right=newnode;
				break;
			}
			else temp=temp->right;
		}
	}
}

void a1::printlist(a1* temp=head){
	if(!temp)
		return;
	printlist(temp->left);
	cout<<temp->data<<"\t";
	printlist(temp->right);
}

int main(){
	a1 tree;
	tree.push(1);
	tree.push(2);
	tree.push(3);
	tree.push(4);
	tree.printlist();
	// cout<<"gdd";
}