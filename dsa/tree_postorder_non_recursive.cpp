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

// void postorder(a1* root)
// {
//     stack<a1*> st;
//     a1* previous=NULL;
//     while(1){
//         while(root){
//             st.push(root);
//             root=root->left;
//         }
//     if(st.empty())
//         break;
//     root=st.top();
//     if(!root->right || previous==root->right){
//         cout<<root->data<<"\t"<<endl;
//         st.pop();
//         previous=root;
//         root=NULL;
//     }
//     else
//         root=root->right;
//     }
// }

void postorder(a1* root){
    a1* previous=NULL;
    stack<a1*> st;
    while(1){
        while(root){
            st.push(root);
            root=root->left;
        }
        if(st.empty())
            break;
        root=st.top();
        if(!root->right || previous==root->right){
            cout<<root->data<<"\t";
            st.pop();
            previous=root;
            root=NULL;
        }
        else
            root=root->right;
    }
}

int main()
{
    a1* c1=new a1(1);
    c1->left=new a1(2);
    c1->left->left=new a1(3);
    c1->left->right=new a1(4);
    c1->right=new a1(5);
    c1->right->right=new a1(6);

    postorder(c1);
}