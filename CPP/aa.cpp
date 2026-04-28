#include <iostream>
#include<queue>
using namespace std;

#define ORDER 4 // Order of the B-tree (max children per node)

class BTreeNode {
public:
    int keys[ORDER - 1]; // Maximum ORDER-1 keys per node
    BTreeNode* children[ORDER]; // Maximum ORDER children per node
    int numKeys;
    bool isLeaf;

    BTreeNode(bool leaf);
};

class BTree {
public:
    BTreeNode* root;
    BTree();
    void insert(int key);
    void splitChild(BTreeNode* parent, int index, BTreeNode* child);
    void insertNonFull(BTreeNode* node, int key);
    void traverse(BTreeNode* node);
    void printLevels();
};

BTreeNode::BTreeNode(bool leaf) {
    isLeaf = leaf;
    numKeys = 0;
    for (int i = 0; i < ORDER; i++)
        children[i] = nullptr;
}

BTree::BTree() {
    root = new BTreeNode(true);
}

void BTree::insert(int key) {
    if (root->numKeys == ORDER - 1) { // Root is full, split it
        BTreeNode* newRoot = new BTreeNode(false);
        newRoot->children[0] = root;
        splitChild(newRoot, 0, root);
        root = newRoot;
        // cout<<"FSDd";
    }
    insertNonFull(root, key);
}

void BTree::splitChild(BTreeNode* parent, int index, BTreeNode* child) {
    BTreeNode* newChild = new BTreeNode(child->isLeaf);
    newChild->numKeys = (ORDER - 1) / 2;

    // Move second half keys from child to newChild
    for (int i = 0; i < newChild->numKeys; i++)
        newChild->keys[i] = child->keys[i + (ORDER / 2)];
    
    // Move second half children if not leaf
    if (!child->isLeaf) {
        for (int i = 0; i < (ORDER / 2); i++)
            newChild->children[i] = child->children[i + (ORDER / 2)];
    }

    child->numKeys = (ORDER - 1) / 2;

    // Move parent's children forward to make space
    for (int i = parent->numKeys; i >= index + 1; i--)
        parent->children[i + 1] = parent->children[i];

    // Link newChild to parent
    parent->children[index + 1] = newChild;

    // Move parent's keys forward and insert middle key
    for (int i = parent->numKeys - 1; i >= index; i--)
        parent->keys[i + 1] = parent->keys[i];

    parent->keys[index] = child->keys[(ORDER - 1) / 2];
    parent->numKeys++;
}

void BTree::insertNonFull(BTreeNode* node, int key) {
    int i = node->numKeys - 1;


    if (node->isLeaf) {
        while (i >= 0 && key < node->keys[i]) {
            node->keys[i + 1] = node->keys[i];
            i--;
        }
        node->keys[i + 1] = key;
        node->numKeys++;
    } else {
        // cout<<i<<endl;

        while (i >= 0 && key < node->keys[i])
            i--;
        i++;
        // cout<<i<<endl;
        if (node->children[i]->numKeys == ORDER - 1) {
            splitChild(node, i, node->children[i]);
            if (key > node->keys[i])
                i++;
        }
        insertNonFull(node->children[i], key);
    }
}

void BTree::traverse(BTreeNode* node) {
    int i;
    for (i = 0; i < node->numKeys; i++) {
        if (!node->isLeaf)
            traverse(node->children[i]);
        cout << node->keys[i] << " ";
    }
    if (!node->isLeaf)
        traverse(node->children[i]);
}

void BTree::printLevels() {
    if (!root) return;

    queue<pair<BTreeNode*, int>> q;
    q.push({root, 0});
    int currentLevel = -1;

    while (!q.empty()) {
        BTreeNode* node = q.front().first;
        int level = q.front().second;
        q.pop();

        if (level != currentLevel) {
            currentLevel = level;
            cout << "\nLevel " << level << ": ";
        }

        cout << "[ ";
        for (int i = 0; i < node->numKeys; i++)
            cout << node->keys[i] << " ";
        cout << "] ";

        if (!node->isLeaf) {
            for (int i = 0; i <= node->numKeys; i++) {
                if (node->children[i])
                    q.push({node->children[i], level + 1});
            }
        }
    }
    cout << endl;
}

int main() {
    BTree btree;
    int keys[] = {5, 3, 21, 9,1,13,2,7, 10, 12, 4, 8}; //  5, 3, 21, 9, 1, 13, 2, 7, 10, 12, 4, 8
    for (int key : keys)
        btree.insert(key);

    cout << "B-tree traversal: ";
    btree.traverse(btree.root);
    cout << endl;
    btree.printLevels();
    return 0;
}
