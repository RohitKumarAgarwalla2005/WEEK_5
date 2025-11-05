//Write a program to search for a particular value in a linked list
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

bool search(int value) {
    struct node *current = head;
    int pos = 1;
    while (current != NULL) {
        if (current->data == value) {
            printf("Value %d found at position %d.\n", value, pos);
            return true;
        }
        current = current->next;
        pos++;
    }
    printf("Value %d not found in the list.\n", value);
    return false;
}
int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);

    search(30);
    search(99);

    return 0;
}