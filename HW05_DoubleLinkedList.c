/*
 * Assignment: HW.05 (Double Linked List)
 * Student Name: AMMAR YASER MOHAMMED
 */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

void insertFront(struct Node** head, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = new_data;
    new_node->next = (*head);
    new_node->prev = NULL;

    if ((*head) != NULL)
        (*head)->prev = new_node;

    (*head) = new_node;
}

void printList(struct Node* node) {
    printf("Forward: ");
    while (node != NULL) {
        printf("%d ", node->data);
        node = node->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    
    printf("--- Student: AMMAR YASER MOHAMMED ---\n");
    insertFront(&head, 10);
    insertFront(&head, 20);
    insertFront(&head, 30);
    
    printList(head);
    return 0;
}