#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
} *front = NULL, *rear = NULL;

void enQueue(int value)
{
    struct node* newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    
    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }
}

void deQueue()
{
    if(front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    struct node* temp = front;
    printf("Deleted item = %d\n", temp->data);
    
    front = front->next;
    
    if(front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}

void print()
{
    if(front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }

    struct node* temp = front;
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice, value;

    printf("\n:: Queue using Linked List ::\n");

    while(1)
    {
        printf("\n*** MENU ***\n");
        printf("1. enQueue\n2. deQueue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Enter the value to be insert: ");
                scanf("%d", &value);
                enQueue(value);
                break;

            case 2:
                deQueue();
                break;

            case 3:
                print();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}