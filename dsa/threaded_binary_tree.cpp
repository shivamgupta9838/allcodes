#include<iostream>
#include<stack>
using namespace std;

class a1
{
    public:
    int data;
    a1* left;
    a1* right;
    bool rightthread;
    a1(int val):data(val),left(NULL),right(NULL),rightthread(false){}
};

void insert(a1* root,int val)
{
    a1* newnode=new a1(val);
    while(1){
        if(val < root->data){
            if(!root->left){
                root->left=newnode;
                break;
            }
            else root=root->left;
        }
        else{
            if(!root->right){
                root->right=newnode;
                break;
            }
            else root=root->right;
        }
    }
}


void print(a1* root)
{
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
    cout<<root->data<<"\t";
    root=root->right;
    }
}

void print2(a1* root)
{
    if(!root)
        return;
    print2(root->left);
    cout<<root->data<<"\t";
    if(root->rightthread)
        root=root->right;
    else print2(root->right);
}

a1* leftMost(a1* n)
{
	if (n == NULL)
		return NULL;

	while (n->left != NULL)
		n = n->left;

	return n;
}

void inOrder(a1* root)
{
	root= leftMost(root);
	while (root != NULL) {
		cout<<root->data<<"\t";

		if (root->rightthread)
			root = root->right;
		else 
			root = leftMost(root->right);
	}
    cout<<endl;
}


int main()
{
    a1* tree=new a1(1);
    tree->left=new a1(2);
    tree->left->left=new a1(3);
    tree->left->left->rightthread=true;
    tree->left->left->right=tree->left;
    tree->left->right=new a1(4);
    tree->left->right->rightthread=true;
    tree->left->right->right=tree;
    tree->right=new a1(5);

    // insert(tree,4);
    // insert(tree,2);
    // insert(tree,3);

    print2(tree);
    cout<<endl;
    inOrder(tree);
    // cout<<"dgf";
}