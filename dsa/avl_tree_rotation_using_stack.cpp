#include<iostream>
#include<stack>
using namespace std;

class a1
{
	public:
	static a1* head;
	static a1* temp;
	static int diff;
	int data;
	a1* left;
	a1* right;
	a1(){}
	a1(int val):data(val),left(NULL),right(NULL){}

	void push(int);
	void printlist(a1*);
	a1* rr(a1*);
	int max(a1*);
	a1* ll(a1*);	
};

a1* a1::head(NULL);
a1* a1::temp(NULL);
int a1::diff(0);

int a1::max(a1* node=head){
	if(!node)
		return 0;
	else{
		int lh=max(node->left);
		int rh=max(node->right);

		if(lh>rh)
			return (lh+1);
		else
			return (rh+1);
	}
}

void a1::push(int val){
	a1* newnode=new a1(val);
	if(!head){
		head=newnode;
		return;
	}
	temp=head;
	stack<a1*> st;

	while(1){
		st.push(temp);
		if(val < temp->data){
			if(temp->left){
				temp=temp->left;
			}
			else{
				temp->left=newnode;
				break;
			}
		}
		else if(val > temp->data){
			if(temp->right){
				temp=temp->right;
			}
			else{
				temp->right=newnode;
				break;
			}
		}
		else return;
	}

	temp=st.top();
	st.pop();
	while(1){
		diff=max(temp->left)-max(temp->right);
		cout<<diff<<"\t"<<endl;
		if(diff == 2 && val < temp->left->data){
			if(temp==head)
				head=ll(temp);
			else
			if(temp->data < st.top()->data){
				st.top()->left=ll(temp);
			}
			else 
				st.top()->right=ll(temp);
			cout<<"Clockwise rotated"<<endl;
		}
		else if(diff == -2 && val > temp->right->data){
			if(temp==head)
				head=rr(temp);
			else
			if(temp->data < st.top()->data)
				st.top()->left=rr(temp);
			else 
				st.top()->right=rr(temp);
			cout<<"Anticlockwise rotated"<<endl;
		}
		else if(diff == 2 && val > temp->left->data){
			temp->left=rr(temp->left);
			if(temp==head)
				head=ll(temp);
			else
			if(temp->data < st.top()->data)
				st.top()->left=ll(temp);
			else 
				st.top()->right=ll(temp);
			cout<<"Anticlockwise-Clockwise rotated"<<endl;
		}
		else if(diff == -2 && val < temp->right->data){
			temp->right=ll(temp->right);
			if(temp==head)
				head=rr(temp);
			else
			if(temp->data < st.top()->data)
				st.top()->left=rr(temp);
			else
				st.top()->right=rr(temp);
			cout<<"Clockwise-Anticlockwise rotated"<<endl;
		}
	if(st.empty())
		break;
	temp=st.top();
	st.pop();
	}
}

void a1::printlist(a1* temp=head){
	if(!temp)
		return;
	cout<<temp->data<<"\t";
	printlist(temp->left);
	printlist(temp->right);
}

a1* a1::rr(a1* node){
	a1* temp=node->right;
	node->right=temp->left;
	temp->left=node;
	// a1* temp=node;
	// node=node->right;
	// node->left=temp;
	return temp;
}

a1* a1::ll(a1* node){
	a1* temp=node->left;
	node->left=temp->right;
	temp->right=node;
	return temp;
}

int main(){
	a1 tree;
	tree.push(40);
	tree.push(25);
	tree.push(45);
	tree.push(50);
	tree.push(15);
	tree.push(28);
	tree.push(10);
	tree.push(20);
	tree.push(18);
	// tree.push(20);
	// tree.push(25);
	// tree.push(30);
	// tree.push(15);
	// tree.push(10);
	// tree.push(18);
	// tree.push(16);
	// tree.push(17);
	// tree.push(19);
	// tree.push(9);
	cout<<"Height after rotation: "<<tree.max()<<endl;
	cout<<"Root: "<<tree.head->data<<endl;
	tree.printlist();
    // getchar();
}