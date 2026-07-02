#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *prev;
    struct node *next;
};
struct node *head = NULL;
// Insert at Beginning
void insert_begin(int value) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = head;
    if (head != NULL)
        head->prev = newnode;
    head = newnode;
    printf("Inserted at beginning\n");
}
// Insert at End
void insert_end(int value) {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    if (head == NULL) {
        newnode->prev = NULL;
        head = newnode;
    } else {
        struct node *temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
        newnode->prev = temp;
    }
    printf("Inserted at end\n");
}
// Display
void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d --> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main() {
    int choice, value;
    printf("1. Insert at Beginning\n");
    printf("2. Insert at End\n");
    printf("3. Display\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1) {
        printf("Enter value: ");
        scanf("%d", &value);
        insert_begin(value);
        display();
    }
    else if (choice == 2) {
        printf("Enter value: ");
        scanf("%d", &value);
        insert_end(value);
        display();
    }
    else if (choice == 3) {
        display();
    }
    else {
        printf("Invalid Choice\n");
    }
    return 0;
}
