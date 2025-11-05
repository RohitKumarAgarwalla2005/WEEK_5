//Write a program that removes all nodes that have duplicate information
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

void display() {
    struct node *start = head;
    printf("List: ");
    while(start != NULL) {
        printf("%d ", start->data);
        start = start->next;
    }
    printf("\n");
}

void removeDuplicates() {
    struct node *current = head;
    struct node *runner;
    struct node *dup_prev;

    while (current != NULL) {
        runner = current;
       
        while (runner->next != NULL) {
            if (runner->next->data == current->data) {
                dup_prev = runner->next;
                runner->next = runner->next->next;
                free(dup_prev);
            } else {
                runner = runner->next;
            }
        }
        current = current->next;
    }
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);

    printf("Original ");
    display();

    removeDuplicates();
    printf("After removing duplicates ");
    display();

    return 0;
}