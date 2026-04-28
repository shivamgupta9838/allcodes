#include<iostream>
using namespace std;

class a1
{
    int data;
    static a1* head;
    a1* left,*right;
    public:
    a1(){}
    a1(int val):data(val),left(NULL),right(NULL){}
    
    void push(int);
    void printlist();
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
        if(val < temp->data){
            if(temp->left)
                temp=temp->left;
            else{
                newnode->right=temp;
                temp->left=newnode;
                break;
            }
        }
        else{
            if(temp->right)
                temp=temp->right;
            else{
                newnode->right=temp->right;
                temp->right=newnode;
                break;
            }
        }
    }
}

void a1::printlist(){
    a1* temp=head;
    while(temp->left){
        temp=temp->left;
    }
    while(temp){
        cout<<temp->data<<"\t";
        temp=temp->right;
        while(temp && temp->left){
            temp=temp->left;
        }
    }
}

int main(){
    a1 tree;
    tree.push(1);
    tree.push(2);
    tree.push(3);
    tree.printlist();
    cout<<"fs";
}