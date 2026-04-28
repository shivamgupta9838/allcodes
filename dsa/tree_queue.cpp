#include<iostream>
#include<queue>
using namespace std;

class a1
{
    public:
    int data;
    a1* left;
    a1* right;
    a1(int val):data(val),left(NULL),right(NULL){}
};

void printlist(a1* root)
{
    queue<a1*> st;
    do{
    cout<<root->data<<"\t";
    if(root->left)
        st.push(root->left);
    if(root->right)
        st.push(root->right);
    root=st.front();
    st.pop();
    }while(!st.empty());
}

int main()
{
    a1* tree=new a1(1);
    tree->left=new a1(2);
    tree->right=new a1(3);
    tree->left->left=new a1(4);
    tree->left->right=new a1(5);
    tree->right->left=new a1(6);
    tree->right->right=new a1(7);
    printlist(tree);
}