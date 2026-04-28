#include<iostream>
#include<stack>
using namespace std;

class a1
{
    public:
    int data;
    a1* left;
    a1* right;

    a1(int val):data(val),left(NULL),right(NULL){}
};

a1* createnode(int val)
{
    a1 * newnode=new a1(val);
    return newnode;
}

void preorder(a1* root)
{
    stack<a1*> st;
    while(1){
        // cout<<"gya"<<endl;
        while(root){
            cout<<root->data<<endl;
            st.push(root);
            root=root->left;
        }
        if(st.empty())
            break;
        root=st.top();
        st.pop();
        root=root->right;
    }
}

int main()
{
    a1* root=createnode(1);
    root->left=createnode(2);
    root->left->left=createnode(3);
    root->left->right=createnode(4);
    root->left->right->right=createnode(5);
    root->right=createnode(6);

    preorder(root);
}