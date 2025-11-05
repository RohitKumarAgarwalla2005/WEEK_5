// Write a program to print the total number of occurrences of a given item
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

int countOccurrences(int item) {
    int count = 0;
    struct node *current = head;
    while (current != NULL) {
        if (current->data == item) {
            count++;
        }
        current = current->next;
    }
    return count;
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(10);

    printf("Original ");
    display();

    printf("Count of 10: %d\n", countOccurrences(10));

    return 0;
}