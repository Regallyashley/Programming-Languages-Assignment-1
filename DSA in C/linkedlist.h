#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void insertFront(Node** head, int value);
void printList(Node* head);
int getSize(Node* head);

#endif