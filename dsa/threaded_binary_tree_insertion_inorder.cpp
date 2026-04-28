#include<iostream>
using namespace std;

class a1
{
	public:
	int info;
	a1* left;
	a1* right;
	bool lthread;
	bool rthread;
	a1(){}
	a1(int val):info(val),left(NULL),right(NULL),lthread(true),rthread(true){}
};

void insert(a1* &root,int val)
{
	a1* newnode=new a1(val);
	if(!root){ 
		root=newnode;
		return;
	}
	a1 *temp=root;
	while(1){
		if (val < temp->info)
		{
			if(!temp->lthread)
				temp=temp->left;
			else{
				temp->left=newnode;
				newnode->right=temp;
				temp->lthread=false;
				newnode->left=root;
				break;
			}
		}
		else
		{
			if(!temp->rthread)
				temp=temp->right;
			else{
				newnode->right=temp->right;
				temp->right=newnode;
				temp->rthread=false;
				newnode->left=temp;
				break;
			}
		}
	}	
}

a1* leftnode(a1* node)
{
	while(!node->lthread)
		node=node->left;
	return node;
}

void inorder(a1* root)
{
	cout<<"Inorder : ";
	root=leftnode(root);
	while(root){
		cout<<root->info<<"\t";
		if(root->rthread)
			root=root->right;
		else{
			root=root->right;
			root=leftnode(root);
		}
	}
	cout<<endl;
}

void preorder(a1* root)
{
	cout<<"Preorder: ";
	while(!root->lthread){
		cout<<root->info<<"\t";
		root=root->left;
	}
	while(root){
		if(!root->rthread){
			root=root->right;
			while(!root->lthread){
				cout<<root->info<<"\t";
				root=root->left;
			}
		}
		else{
			cout<<root->info<<"\t";
			root=root->right;
		}
	}
	cout<<endl;
}

void search_and_del(a1* root,int val)
{
	a1* temp;
	while(root && val!=root->info){			//searching element
		temp=root;
		if(val < root->info){
			if(!root->lthread)
				root=root->left;
			else return;
			}
		else if(root->rthread)
			return;
		else root=root->right;
		}
				//root is the searched element and temp is previous node of root.

		cout<<"Deleting Element: "<<root->info<<endl;
		if(root->lthread && root->rthread){			//when root is a leaf node.
			if(temp->left==root){
				temp->lthread=true;
				temp->left=root->right;
			}
			else{
				temp->rthread=true;
				temp->right=root->right;
			}
			
			temp=root;
			delete temp;
		}
		else{									//when leaf is not a leaf node and a middle element in tree
				if(!root->lthread && root->rthread){
					if(temp->left==root){
						temp->left=root->left;
						root->left->right=root->right;
					}
					else{
						temp->right=root->left;
						root->left->right=root->right;
					}
				}

				else if(root->lthread && !root->rthread){
					if(temp->left==root)
						temp->left=root->right;
					else
						temp->right=root->right;
				}
				else{
					cout<<"Unable to delete this node."<<endl;
				}
			}
}

int main()
{
	a1* tree=NULL;
	insert(tree,14);
	insert(tree,6);
	insert(tree,3);
	insert(tree,8);
	insert(tree,1);
	insert(tree,5);
	insert(tree,7);
	insert(tree,11);
	insert(tree,9);
	insert(tree,13);
	insert(tree,12);

	inorder(tree);
	preorder(tree);
	search_and_del(tree,3);
	search_and_del(tree,13);
	inorder(tree);

	// cout<<"&d";
	return 0;
}