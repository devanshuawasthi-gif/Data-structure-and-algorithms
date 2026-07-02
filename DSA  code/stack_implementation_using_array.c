#include<stdio.h>
#include<stdlib.h>

#define size 10

int stack[size];
int top = -1;

void push(int value)
{
    if(top == size - 1)
    {
        printf("Stack overflow\n");
        return;
    }
    else
    {
        top++;
        stack[top] = value;
    }
}

void pop()
{
    if(top == -1)
    {
        printf("Deletion is not possible\n");
        return;
    }
    else
    {
        printf("Deleted item = %d\n", stack[top]);
        top--;
    }
}

void print()
{
    int i;

    if(top == -1)
    {
        printf("Stack is empty\n");
        return;
    }
    else
    {
        for(i = top; i >= 0; i--)
        {
            printf("%d\t", stack[i]);
        }
        printf("\n");
    }
}

void peek()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
        return;
    }
    else
    {
        printf("Top of the stack = %d\n", stack[top]);
    }
}

int isFull()
{
    if(top == size - 1)
        return 1;
    else
        return 0;
}

int isEmpty()
{
    if(top == -1)
        return 1;
    else
        return 0;
}

int main()
{
    int choice, item;

    while(1)
    {
        printf("\n1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter item: ");
            scanf("%d", &item);
            push(item);
        }
        else if(choice == 2)
        {
            pop();
        }
        else if(choice == 3)
        {
            peek();
        }
        else if(choice == 4)
        {
            print();
        }
        else if(choice == 5)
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
