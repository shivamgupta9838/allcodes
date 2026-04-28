#include<iostream>
#include<queue>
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

int levelorder(a1* root)
{
    a1* temp;
    int count=0;
    queue<a1*> st;
    st.push(root);
    while(!st.empty()){
        temp=st.front();
        st.pop();
        cout<<temp->data<<"\t";
        if(temp->right)
            st.push(temp->right);
        if(temp->left)
            st.push(temp->left);
        
        count++;
    }
    return count;
}

int main()
{
    a1* c1=new a1(1);
    c1->left=new a1(2);
    c1->right=new a1(3);
    c1->left->left=new a1(4);
    c1->left->right=new a1(5);
    c1->right->right=new a1(6);

    levelorder(c1);
}