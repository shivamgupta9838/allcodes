#include<iostream>
#include<queue>
#include<stack>
using namespace std;

class a1
{
    public:
    int data;
    a1* child;
    a1* sibling;
    a1(int val):data(val),child(NULL),sibling(NULL){}
};

void printlist(a1* root)
{
    queue<a1*> st;
    do{
        while(root){
            cout<<root->data<<"  ";
            if(root->child)
                st.push(root->child);
            root=root->sibling;
        }
        if(st.empty())
        break;
        root=st.front();
        st.pop();
    }while(1);
    cout<<endl;
}

void printlist2(a1* root)
{
    a1* temp=NULL;
    stack<a1*> st;
    queue<a1*> sta;
        st.push(root);
        while(1){
            while (root){
                if(root->child)
                    sta.push(root->child);
                root=root->sibling;
            }
            if(sta.empty())
                break;
            root=sta.front();
            st.push(sta.front());
            sta.pop();
        }
        do{
            root=st.top();
            st.pop();
            while(root){
                cout<<root->data<<"  ";
                root=root->sibling;
            }
        }while(!st.empty());
        cout<<endl;
}

void printlist3(a1* root)
{
    if(root==NULL)
        return;
    cout<<root->data<<"  ";
    printlist3(root->sibling);
    printlist3(root->child);
}

int main()
{
    a1* parent=new a1(1);

    parent->child=new a1(2);
    parent->child->sibling=new a1(3);
    parent->child->sibling->sibling=new a1(4);
    parent->child->sibling->sibling->sibling=new a1(5);
    parent->child->sibling->sibling->sibling->sibling=new a1(6);
    parent->child->sibling->sibling->sibling->sibling->sibling=new a1(7);

    parent->child->sibling->sibling->child=new a1(8);

    parent->child->sibling->sibling->sibling->child=new a1(9);
    parent->child->sibling->sibling->sibling->child->sibling=new a1(10);

    parent->child->sibling->sibling->sibling->sibling->child=new a1(11);
    parent->child->sibling->sibling->sibling->sibling->child->sibling=new a1(12);
    parent->child->sibling->sibling->sibling->sibling->child->sibling->sibling=new a1(13);

    parent->child->sibling->sibling->sibling->sibling->sibling->child=new a1(14);

    parent->child->sibling->sibling->sibling->child->sibling->child=new a1(15);
    parent->child->sibling->sibling->sibling->child->sibling->child->sibling=new a1(16);


    printlist(parent);
    printlist2(parent);
    printlist3(parent);
    cout<<endl<<"geg";
}