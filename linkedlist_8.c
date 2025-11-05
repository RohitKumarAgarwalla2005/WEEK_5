//Write a program to multiply every element of the linked list by 10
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

void multiplyByTen() {
    struct node *current = head;
    while (current != NULL) {
        current->data *= 10;
        current = current->next;
    }
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(10);

    printf("Original ");
    display();

    multiplyByTen();
    printf("After multiplying by 10 ");
    display();

    return 0;
}