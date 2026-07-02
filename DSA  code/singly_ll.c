#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* head = NULL;

void insertatbeg(int value)
{
    struct node* newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        newnode->next = head;
        head = newnode;
    }
}

void display()
{
    struct node* temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;
    while (temp != NULL)
    {
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int choice, items;

    while (1)
    {
        printf("\n1. Insert at Beginning");
        printf("\n2. Display");
        printf("\n3. Exit");
        printf("\nSelect your choice: ");

        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter item: ");
            scanf("%d", &items);
            insertatbeg(items);
        }
        else if (choice == 2)
        {
            display();
        }
        else if (choice == 3)
        {
            exit(0);
        }
        else
        {
            printf("Invalid input\n");
        }
    }

    return 0;
}
