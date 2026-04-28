#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int ORDER = 4;

class BPlusNode {
public:
    bool isLeaf;
    vector<int> keys;
    vector<BPlusNode*> children;
    BPlusNode* next;  // Pointer to next leaf node

    BPlusNode(bool leaf = false) {
        isLeaf = leaf;
        next = nullptr;
    }
};

class BPlusTree {
    BPlusNode* root;

public:
    BPlusTree() {
        root = new BPlusNode(true);
    }

    void insert(int key);
    void printLeaves();
    void traverse();

private:
    void insertInternal(int key, BPlusNode* parent, BPlusNode* child);
    BPlusNode* findLeaf(int key);
};

BPlusNode* BPlusTree::findLeaf(int key) {
    BPlusNode* current = root;
    while (!current->isLeaf) {
        int i = 0;
        while (i < current->keys.size() && key >= current->keys[i])
            i++;
        current = current->children[i];
    }
    return current;
}

void BPlusTree::insert(int key) {
    BPlusNode* leaf = findLeaf(key);

    // Insert in leaf node
    leaf->keys.push_back(key);
    sort(leaf->keys.begin(), leaf->keys.end());

    // Split if overflow
    if (leaf->keys.size() >= ORDER) {
        BPlusNode* newLeaf = new BPlusNode(true);
        int mid = (ORDER + 1) / 2;

        newLeaf->keys.assign(leaf->keys.begin() + mid, leaf->keys.end());
        leaf->keys.resize(mid);

        newLeaf->next = leaf->next;
        leaf->next = newLeaf;

        if (leaf == root) {
            BPlusNode* newRoot = new BPlusNode(false);
            newRoot->keys.push_back(newLeaf->keys[0]);
            newRoot->children.push_back(leaf);
            newRoot->children.push_back(newLeaf);
            root = newRoot;
        } else {
            insertInternal(newLeaf->keys[0], nullptr, newLeaf);
        }
    }
}

void BPlusTree::insertInternal(int key, BPlusNode* parent, BPlusNode* child) {
    // If no parent given, find it
    if (!parent) {
        parent = root;
        while (!parent->isLeaf) {
            int i = 0;
            while (i < parent->keys.size() && key >= parent->keys[i])
                i++;
            if (parent->children[i]->isLeaf)
                break;
            parent = parent->children[i];
        }
    }

    // Insert key and child in internal node
    int pos = upper_bound(parent->keys.begin(), parent->keys.end(), key) - parent->keys.begin();
    parent->keys.insert(parent->keys.begin() + pos, key);
    parent->children.insert(parent->children.begin() + pos + 1, child);

    // Split if overflow
    if (parent->keys.size() >= ORDER) {
        int mid = ORDER / 2;
        BPlusNode* newInternal = new BPlusNode(false);

        newInternal->keys.assign(parent->keys.begin() + mid + 1, parent->keys.end());
        newInternal->children.assign(parent->children.begin() + mid + 1, parent->children.end());
        int promotedKey = parent->keys[mid];

        parent->keys.resize(mid);
        parent->children.resize(mid + 1);

        if (parent == root) {
            BPlusNode* newRoot = new BPlusNode(false);
            newRoot->keys.push_back(promotedKey);
            newRoot->children.push_back(parent);
            newRoot->children.push_back(newInternal);
            root = newRoot;
        } else {
            insertInternal(promotedKey, nullptr, newInternal);
        }
    }
}

void BPlusTree::printLeaves() {
    BPlusNode* current = root;
    while (!current->isLeaf)
        current = current->children[0];

    cout << "Leaf nodes: ";
    while (current) {
        for (int key : current->keys)
            cout << key << " ";
        current = current->next;
    }
    cout << endl;
}

void BPlusTree::traverse() {
    cout << "In-order Leaf Traversal:\n";
    printLeaves();
}

int main() {
    BPlusTree tree;
    vector<int> keys = {10, 20, 5, 6, 12, 30, 7, 17};

    for (int key : keys)
        tree.insert(key);

    tree.traverse();
    return 0;
}
