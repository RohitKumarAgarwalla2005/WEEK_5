// Write a program to delete a node from: Beginning ,End ,Specified position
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
    if (head == NULL) { head = temp; return; }
    struct node *current = head;
    while (current->next != NULL){
        current = current->next;
    }
    current->next = temp;
}

void deleteFromBeginning() {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return;
    }
    struct node *temp = head;
    head = head->next;
    printf("Deleted data: %d\n", temp->data);
    free(temp);
}

void deleteFromEnd() {
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted data: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct node *current = head;
    while (current->next->next != NULL) {
        current = current->next;
    }
    printf("Deleted data: %d\n", current->next->data);
    free(current->next);
    current->next = NULL;
}

void deleteFromPosition(int pos) {
    if (head == NULL || pos < 1) {
        printf("Invalid list or position.\n");
        return;
    }
    if (pos == 1) {
        deleteFromBeginning();
        return;
    }

    struct node *current = head;
    struct node *prev = NULL;
    for (int i = 1; current != NULL && i < pos; i++) {
        prev = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("Position out of bounds.\n");
        return;
    }

    printf("Deleted data: %d\n", current->data);
    prev->next = current->next;
    free(current);
}

void display() {
    struct node *start = head;
    printf("List: ");
    while(start != NULL) {
        printf("%d ", start->data);
        start = start->next;
    }
    printf("\n");
}

int main() {
    printf("--- Deletion Operations ---\n");
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    display();

    deleteFromBeginning(); 
    display(); 

    deleteFromEnd();
    display();

    insertAtEnd(50); 
    deleteFromPosition(2);
    display();

    return 0;
}
