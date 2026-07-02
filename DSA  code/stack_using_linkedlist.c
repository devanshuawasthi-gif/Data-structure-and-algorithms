#include <stdio.h>
#include <stdlib.h>

// Define Node
struct node {
    int data;
    struct node* next;
};

struct node* top = NULL;

// push 
void push(int value)
{
    struct node* newnode = NULL;
    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    if(top == NULL)
    {
        top = newnode;
    }
    else
    {
        newnode->next = top;
        top = newnode;
    }
}

// pop
void pop()
{
    struct node* temp = top;

    if(top == NULL)
    {
        printf("Stack is empty:");
        return;
    }
    else
    {
        top = top->next;
        temp->next = NULL;
        free(temp);
        temp = NULL;
    }
}

// Display
void print()
{
    struct node* temp = top;

    if(top == NULL)
    {
        printf("Stack is empty:");
        return;
    }
    else
    {
        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
    }
}

// peek
void peek()
{
    if(top == NULL)
    {
        printf("Stack is empty:");
        return;
    }
    else
    {
        printf("top of the stack = %d", top->data);
    }
}

int main()
{
    int choice, item;

    while(1)
    {
        printf("\n1.push\n2.pop\n3.display\n4.peek\n5.exit\n");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("enter item:");
            scanf("%d", &item);
            push(item);
        }        
        else if(choice == 2)
        {
            pop();
        }
        else if(choice == 3)
        {
            print();
        }
        else if(choice == 4)
        {
            peek();
        }
        else if(choice == 5)
        {
            exit(1);
        }
        else
        {
            printf("Invalid output:");
        }
    }

    return 0;
}