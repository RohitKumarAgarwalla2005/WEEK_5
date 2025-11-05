//Write a program to count the total number of nodes in a linked list
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertAtEnd(int usdata) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = usdata;
    temp->next = NULL;
    if (head == NULL) { 
        head = temp; 
        return; 
    }
    struct node *current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = temp;

}

int countNodes() {
    int count = 0;
    struct node *current = head;
    while (current != NULL) {
        count++;
        current = current->next;
    }
    return count;
}

int main() {
    printf("--- Count ---\n");
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);

    printf("Total number of nodes: %d\n", countNodes());

    return 0;
}