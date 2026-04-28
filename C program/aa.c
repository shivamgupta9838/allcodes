#include <stdio.h>
#include <stdlib.h>

#define ORDER 4 // B-tree of order 4 (max 3 keys per node)

// Structure for a B-tree node
typedef struct BTreeNode {
    int keys[ORDER - 1]; // Keys in the node
    struct BTreeNode* children[ORDER]; // Children pointers
    int numKeys; // Current number of keys
    int isLeaf; // 1 if leaf, 0 if not
} BTreeNode;

// Structure for the B-tree
typedef struct BTree {
    BTreeNode* root;
} BTree;

// Function to create a new node
BTreeNode* createNode(int isLeaf) {
    BTreeNode* newNode = (BTreeNode*)malloc(sizeof(BTreeNode));
    newNode->isLeaf = isLeaf;
    newNode->numKeys = 0;
    for (int i = 0; i < ORDER; i++) {
        newNode->children[i] = NULL;
    }
    return newNode;
}

// Function to split a full child node
void splitChild(BTreeNode* parent, int index, BTreeNode* child) {
    BTreeNode* newChild = createNode(child->isLeaf);
    newChild->numKeys = (ORDER - 1) / 2;

    int midIndex = (ORDER - 1) / 2;
    int midKey = child->keys[midIndex];

    // Move second half of child keys to newChild
    for (int j = 0; j < newChild->numKeys; j++) {
        newChild->keys[j] = child->keys[midIndex + 1 + j];
    }

    // Move second half of child children if not a leaf
    if (!child->isLeaf) {
        for (int j = 0; j <= newChild->numKeys; j++) {
            newChild->children[j] = child->children[midIndex + 1 + j];
        }
    }

    child->numKeys = midIndex;

    // Shift parent's children to make room
    for (int j = parent->numKeys; j > index; j--) {
        parent->children[j + 1] = parent->children[j];
    }
    parent->children[index + 1] = newChild;

    // Shift parent's keys to make room for new key
    for (int j = parent->numKeys - 1; j >= index; j--) {
        parent->keys[j + 1] = parent->keys[j];
    }
    parent->keys[index] = midKey;
    parent->numKeys++;
}

// Function to insert a key in a non-full node
void insertNonFull(BTreeNode* node, int key) {
    int i = node->numKeys - 1;

    if (node->isLeaf) {
        // Find the position for the key
        while (i >= 0 && key < node->keys[i]) {
            node->keys[i + 1] = node->keys[i];
            i--;
        }
        node->keys[i + 1] = key;
        node->numKeys++;
    } else {
        while (i >= 0 && key < node->keys[i]) {
            i--;
        }
        i++;
        if (node->children[i]->numKeys == ORDER - 1) {
            splitChild(node, i, node->children[i]);
            if (key > node->keys[i]) {
                i++; 
            }
        }
        insertNonFull(node->children[i], key);
    }
}

// Function to insert a key into the B-tree
void insert(BTree* tree, int key) {
    BTreeNode* root = tree->root;
    // printf("%d",root->numKeys);
    if (root->numKeys == ORDER - 1) {
        BTreeNode* newRoot = createNode(0);
        newRoot->children[0] = root;
        tree->root = newRoot;
        splitChild(newRoot, 0, root);
        insertNonFull(newRoot, key);
    } else {
        // printf("Egdf");
        insertNonFull(root, key);
    }
}

// Function to print the B-tree (Level-wise)
void printTree(BTreeNode* node, int level) {
    if (node == NULL) return;
    printf("Level %d: ", level);
    for (int i = 0; i < node->numKeys; i++) {
        printf("%d ", node->keys[i]);
    }
    printf("\n");
    if (!node->isLeaf) {
        for (int i = 0; i <= node->numKeys; i++) {
            printTree(node->children[i], level + 1);
        }
    }
}

// Main function to test B-tree insertion
int main() {
    BTree tree;
    tree.root = createNode(1); // Root starts as a leaf

    int keys[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    int n = sizeof(keys) / sizeof(keys[0]);

    // for (int i = 0; i < n; i++) {
        insert(&tree, keys[0]);
        insert(&tree, keys[1]);
        insert(&tree, keys[2]);
        insert(&tree, keys[3]);
        // printf("After inserting %d:\n", keys[i]);
        printTree(tree.root, 0);
        printf("\n");
    // }
    return 0;
}
