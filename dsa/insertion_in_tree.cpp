#include<iostream>
// using namespace std;

class a1
{
    public:
    int pos;
    a1* left;
    a1* right;
    a1(int val):pos(val),left(NULL),right(NULL){}
};

void insert(a1* root,int val)
{
    a1* newnode=new a1(val);
    while(1){
    if(val < root->pos){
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
    if(!root)
        return;
    print(root->left);
    std::cout<<root->pos<<std::endl;
    print(root->right);
}

int main()
{
    a1* tree=new a1(2);
    insert(tree,7);
    insert(tree,3);
    insert(tree,1);
    insert(tree,6);
    insert(tree,4);
    insert(tree,8);
    insert(tree,5);
    

    print(tree); //inorder
    // cout<<"rgdg";
}