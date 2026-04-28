#include<iostream>
#include<stack>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int d):data(d),left(NULL),right(NULL){}
};

class tr{
    node* head;
    public:
    tr():head(NULL){}
    void insert(int);
    void preorder();
    void inorder();
    void postorder();
};

void tr::insert(int d){
    node* n=new node(d);
    if(!head){
        head=n;
        return;
    }
    node* temp=head;
    while(1){
        if(d<temp->data){
            if(temp->left)
                temp=temp->left;
            else{
                temp->left=n;
                break;
            }
        }
        else{
            if(temp->right)
                temp=temp->right;
            else{
                temp->right=n;
                break;
            }
        }
    }
}

void tr::preorder(){
    node* temp=head;
    stack<node*> st1;
    while(1){
        while(temp){
            st1.push(temp);
            temp=temp->left;
        }
        if(st1.empty())
            break;
        temp=st1.top();
        cout<<temp->data<<"\t";
        st1.pop();
        temp=temp->right;
    }
}

void tr::inorder(){
    cout<<endl;
    node* temp=head;
    stack<node*> st1;
    while(1){
        while(temp){
            cout<<temp->data<<"\t";
            st1.push(temp);
            temp=temp->left;
        }
        if(st1.empty())
            break;
        temp=st1.top();
        st1.pop();
        temp=temp->right;
    }
}

void tr::postorder(){
    cout<<endl;
    node* temp=head;
    node* prev=head;
    stack<node*> st1;
    while(1){
        while(temp){
        st1.push(temp);
        temp=temp->left;
        }
        if(st1.empty())
            break;
        temp=st1.top();
        if(!temp->right || temp->right==prev){
            cout<<temp->data<<"\t";
            prev=temp;
            temp=NULL;
            st1.pop();
        }
        else{
            temp=temp->right;
        }
    }
    
    
}

int main(){
    tr t1;
    t1.insert(5);
    t1.insert(4);
    t1.insert(1);
    t1.insert(2);
    t1.insert(3);
    t1.insert(8);
    t1.insert(7);
    t1.insert(9);
    t1.preorder();
    t1.inorder();
    t1.postorder();
    cout<<"sfgd";
    return 0;
}