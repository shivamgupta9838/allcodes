#include<iostream>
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

void preorder(a1* temp)
{
    if(!temp)
        return;
    cout<<temp->data<<endl;
    preorder(temp->left);
    preorder(temp->right);
}
int main()
{
    a1* root=createnode(1);
    root->left=createnode(2);
    root->left->left=createnode(3);
    root->left->right=createnode(4);
    root->right=createnode(5);

    preorder(root);
}