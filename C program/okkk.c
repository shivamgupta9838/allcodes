#include <stdio.h>

#define SIZE 10
int hashTable[SIZE];

// Initialize table
void init() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

// Hash function
int hash(int key) {
    return key % SIZE;
}

// Insert function with linear probing
void insert(int key) {
    int index = hash(key);

    // Linear probing
    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
    }
    hashTable[index] = key;
}

// Display function
void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("Index %d: %d\n", i, hashTable[i]);
    }
}

// Main
int main() {
    init();

    insert(10);
    insert(20);
    insert(30);
    insert(25);
    insert(35);
    insert(46);
    insert(46);
    insert(46);

    insert(46);
    insert(46);
    insert(46);

    display();
    return 0;
}
