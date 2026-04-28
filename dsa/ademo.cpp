
#include <iostream>
#include<queue>
#define order 5
using namespace std;

class bnode{
    public:
    int data[order-1];
    bool isleaf;
    bnode* child[order];
    int numKeys;
    bnode(bool leaf);
};

bnode::bnode(bool leaf){
    isleaf=leaf;
    numKeys=0;
    for(int i=0;i<order;i++){
        child[i]=NULL;
    }
}

class Btree{
    public:
    bnode* root;
    Btree(){
        root=new bnode(true);
    }
    void insert(int key);
    void splitChild(bnode* ,int ,bnode* );
    void insertNonFull(bnode* child,int key);
    void traverse(bnode* child);
    void printLevels();
};

void Btree::insert(int key){
    if(root->numKeys==order-1){
        int i=(order-1)/2;
        bnode* newroot= new bnode(false);
        newroot->child[0]=root;
        splitChild(newroot,0,root);
        root=newroot;
    }
    insertNonFull(root,key);
}

void Btree::insertNonFull(bnode* node, int key){
    int i= node->numKeys-1;
    if(node->isleaf){
        while(i>=0 &&  key < node->data[i]){
            node->data[i+1]=node->data[i];
            i--;
        }
        node->data[i+1]=key;
        node->numKeys++;
    }
    else{
        while(i>=0 && key < node->data[i])
            i--;
        i++;
        if(node->child[i]->numKeys==order-1){
            splitChild(node,i,node->child[i]);
            if(key>node->data[i])
                i++;
        }
        insertNonFull(node->child[i],key);
    }
}

void Btree::splitChild(bnode* parent,int index,bnode* children){
    bnode* rightnode= new bnode(children->isleaf);
    int mid = (order - 1) / 2;
    rightnode->numKeys=(order - 1) - (mid + 1);
    for(int i=0;i<rightnode->numKeys;i++){
        rightnode->data[i]=children->data[mid+1+i];
    }
    if(! children->isleaf){
        for(int i=0;i<=rightnode->numKeys;i++){
            rightnode->child[i]=children->child[mid + 1 + i];
        }
    }
    children->numKeys=mid;
    for (int i = parent->numKeys; i >= index + 1; i--)
        parent->child[i + 1] = parent->child[i];

    for (int i = parent->numKeys - 1; i >= index; i--)
        parent->data[i + 1] = parent->data[i];
        
    parent->data[index]=children->data[(order-1)/2];
    parent->numKeys++;
    parent->child[index+1]=rightnode;
}

void Btree::traverse(bnode* node){
    if(!node) return;
    for(int i=0;i<node->numKeys;i++){
        traverse(node->child[i]);
        cout<<node->data[i]<<"\t";
    }
    traverse(node->child[node->numKeys]);
}

void Btree::printLevels(){
    if(!root) return;

    queue<pair<bnode*,int>> q1;
    q1.push({root,0});
    int curlevel=-1,level;
    bnode* temp;
    while(!q1.empty()){

        temp=q1.front().first;
        level=q1.front().second;
        q1.pop();
        if(curlevel!=level){
            curlevel=level;
            cout<<"\nLevel "<<level<<": ";
        }
        cout<<"[ ";
        for(int i=0;i<temp->numKeys;i++){
            cout<<temp->data[i]<<" ";
        }
        cout<<"] ";
        if(!temp->isleaf){
            for(int i=0;i<=temp->numKeys;i++){
                if(temp->child[i])
                    q1.push({temp->child[i],level+1});
            }
        }
    }
}

int main() {
    Btree btree;
    int keys[] = {5, 3, 21, 9,1,13,2,7, 10, 12, 4, 8}; //  5, 3, 21, 9, 1, 13, 2, 7, 10, 12, 4, 8
    for (int key : keys)
        btree.insert(key);

    cout << "B-tree traversal: ";
    btree.traverse(btree.root);
    cout << endl;
    btree.printLevels();
    return 0;
}
