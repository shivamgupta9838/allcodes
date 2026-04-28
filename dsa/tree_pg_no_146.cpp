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

int postorder(a1* root)
{
    a1* temp;
    int count=0;
    queue<a1*> st;
    stack<a1*> st2;
    st.push(root);
    while(!st.empty()){
        temp=st.front();
        st.pop();
        if(temp->right)
            st.push(temp->right);
        if(temp->left)
            st.push(temp->left);
        st2.push(temp);
    
        count++;
    }
    while(!st2.empty()){
        cout<<st2.top()->data<<"\t";
        st2.pop();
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

    postorder(c1);
}