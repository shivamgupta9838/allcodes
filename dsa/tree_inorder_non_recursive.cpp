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

string inorder(a1* root)
{
    string str;
    stack<a1*> st;
    while(1){
        while(root){
            st.push(root);
            root=root->left;
        }
        if(st.empty())
            break;
        root=st.top();
        st.pop();
        str+= to_string(root->data);
        root=root->right;
    }
    return str;
}

int main()
{
    a1* c1=new a1(1);
    c1->left=new a1(2);
    c1->left->right=new a1(3);
    c1->left->right->left=new a1(4);
    c1->right=new a1(5);
    c1->right->right=new a1(6);

    cout<<inorder(c1)<<endl;
}