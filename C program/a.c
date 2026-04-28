#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Node structure for chaining
struct Node {
    int data;
    struct Node* next;
};

// Hash table (array of pointers)
struct Node* hashTable[SIZE];

// Hash function
int hash(int key) {
    return key % SIZE;
}

// Insert function
void insert(int key) {
    int index = hash(key);
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = key;
    newNode->next = hashTable[index];
    hashTable[index] = newNode;
}

// Display function
void display() {
    for (int i = 0; i < SIZE; i++) {
        printf("Index %d: ", i);
        struct Node* temp = hashTable[i];
        while (temp) {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

// Main function
int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(25);
    insert(35);
    insert(23);

    display();
    return 0;
}
