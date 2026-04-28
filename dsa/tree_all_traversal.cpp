#include<iostream>
#include<stack>
using namespace std;

struct node{
    int data;
    node* left;
    node* right;
    node(int x):data(x),left(NULL),right(NULL){}
};

class tree{
    public:
    node* head;
    tree():head(NULL){}
    void insert(int);
    void inorderr();
    void preorderr();
    void postorderr();
};

void tree::insert(int val){
    node* newnode= new node(val);
    if(!head){
        head=newnode;
        return;
    }
    node* temp=head;
    while(1){
        if(val<temp->data){
            if(temp->left)
                temp=temp->left;
            else{
                temp->left=newnode;
                break;
            }
        }
        else{
            if(temp->right)
                temp=temp->right;
            else{
                temp->right=newnode;
                break;
            }
        }
    }
}

void inorder(node* n1){
    if(!n1)
        return;
    cout<<n1->data<<"\t";
    inorder(n1->left);
    inorder(n1->right);
}

void preorder(node* n1){
    if(!n1)
        return;
    preorder(n1->left);
    cout<<n1->data<<"\t";
    preorder(n1->right);
}

void postorder(node* n1){
    if(!n1)
        return;
    postorder(n1->left);
    postorder(n1->right);
    cout<<n1->data<<"\t";
}

void tree::preorderr(){
    cout<<endl;
    stack<node*> st1;
    node* temp=head;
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

void tree::inorderr(){
    cout<<endl;
    stack<node*> st1;
    node* temp=head;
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

void tree::postorderr(){
    cout<<endl;
    stack<node*> st1;
    node* previous=NULL;
    node*temp=head;
    while(1){
        while(temp){
            st1.push(temp);
            temp=temp->left;
        }
        if(st1.empty())
            break;
        temp=st1.top();
        if(!temp->right || temp->right==previous){
            cout<<temp->data<<"\t";
            previous=temp;
            temp=NULL;
            st1.pop();
        }
        else
            temp=temp->right;
    }
}

int main(){
    tree t1;
    t1.insert(50);
    t1.insert(40);
    t1.insert(80);
    t1.insert(20);
    t1.insert(0);
    t1.insert(30);
    t1.insert(10);
    t1.insert(90);
    t1.insert(60);
    t1.insert(70);

    //recursive Traversal
    inorder(t1.head);
    cout<<endl;
    preorder(t1.head);
    cout<<endl;
    postorder(t1.head);
    cout<<endl;

    //non-recursive Traversal
    t1.inorderr();
    t1.preorderr();
    t1.postorderr();
    // cout<<"dgf";
    return 0;
}