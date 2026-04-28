#include<iostream>
#include<stack>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;
    node(int val):data(val),left(NULL),right(NULL){}
};

class tree{
    node* head;
    int j;
    public:
    tree():head(NULL){}
    node* ll(node*);
    node* rr(node*);
    int height(node* );
    void insert(int);
    void printlist();
    node* re(){
        return head;
    }
};

node* tree::ll(node* n){
    node* temp=n->left;
    n->left=temp->right;
    temp->right=n;
    return temp;
}

node* tree::rr(node* n){
    node* temp=n->right;
    n->right=temp->left;
    temp->left=n;
    return temp;
}

int tree::height(node* temp){
    if(!temp)
        return 0;
    else{
        int l=height(temp->left);
        int r=height(temp->right);
        return(l>=r ? l+1:r+1);
    }
}

void tree::insert(int val){
    stack<node*> st;
    node* newnode=new node(val);
    if(!head){
        head=newnode;
        return;
    }
    node* temp=head;
    while(1){
        st.push(temp);
        if(val<temp->data){
            if(temp->left)
                temp=temp->left;
            else{
                temp->left=newnode;
                break; 
            }
        }
        else{
            if(temp->right)
                temp=temp->right;
            else{
                temp->right=newnode;
                break;
            }
        }
    }
    int diff;
    while(!st.empty()){
        temp=st.top();
        st.pop();
        diff=height(temp->left)-height(temp->right);

        if(diff>1 && val < temp->left->data){
            if(temp==head)
                head=ll(temp);
            else 
            if(temp->data < st.top()->data)
				st.top()->left=ll(temp);
			else 
				st.top()->left=ll(temp);
			cout<<"Clockwise rotated"<<endl;
        }

        else if(diff<-1 && val > temp->right->data){
            if(temp==head)
                head=rr(temp);
            else 
            if(temp->data < st.top()->data)
				st.top()->left=rr(temp);
			else 
				st.top()->right=rr(temp);
			cout<<"Anticlockwise rotated"<<endl;
        }

        else if(diff > 1 && val > temp->left->data){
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

        else if(diff <-1 && val < temp->right->data){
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
    }
}

void tree::printlist(){
    stack<node*> st;
    node* temp=head;
    node* previous=NULL;
    while(1){
        while(temp){
            st.push(temp);
            temp=temp->left;
        }
        if(st.empty())
            return;
        temp=st.top();
        if(temp->right==NULL || previous==temp->right){
            cout<<temp->data<<"\t";
            previous=temp;
            temp=NULL;
            st.pop();
        }
        else
        temp=temp->right;
    }
}

int main(){
    tree t;
    t.insert(9);
    t.insert(5);
    t.insert(10);
    t.insert(8);
    t.insert(6);
    // t.insert(4);
    cout<<"Height: "<<t.height(t.re())<<endl;
    cout<<"Postorder: ";
    t.printlist();
    // cout<<"thdrf";
}