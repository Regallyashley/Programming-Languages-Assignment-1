#include <stdio.h>
#include "linkedlist.h"
#include "array.h"

int main() {
    printf("Linked List\n");
    Node* head = NULL;

    insertFront(&head, 2);
    insertFront(&head, 4);
    insertFront(&head, 6);
    insertFront(&head, 8);
    insertFront(&head, 10);

    printList(head);
    printf("Linked List Size: %d\n\n", getSize(head));

    printf("Array List\n");
    ArrayList list = { .size = 0 };

    insertEnd(&list, 10);
    insertEnd(&list, 20);
    insertEnd(&list, 30);
    insertEnd(&list, 40);
    insertEnd(&list, 50);

    printArray(&list);
    printf("Array List Size: %d\n", getSizeArray(&list));

    return 0;
}
