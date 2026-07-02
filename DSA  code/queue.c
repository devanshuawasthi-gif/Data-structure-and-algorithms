#include<stdio.h>
#include<stdlib.h>

#define N 6

int queue[N];
int front = -1, rear = -1;

void enQueue(int value)
{
    if(rear == N-1)
    {
        printf("Queue is full");
        return;
    }

    if(front == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear++;
    }

    queue[rear] = value;
}

void deQueue()
{
    if(front == -1)
    {
        printf("Deletion is not possible");
        return;
    }
    else
    {
        printf("Deleted item = %d", queue[front]);
        front = front + 1;
    }

    if(front > rear)
    {
        front = rear = -1;
    }
}

void printQueue()
{
    int i;

    if(front == -1)
    {
        printf("Queue is empty");
        return;
    }
    else
    {
        for(i = front; i <= rear; i++)
        {
            printf("%d\t", queue[i]);
        }
    }
}

int main()
{
    int choice, item;

    while(1)
    {
        printf("\n1.enQueue\n2.deQueue\n3.printQueue\n4.Exit\n");
        printf("Select your choice=");
        scanf("%d", &choice);

        if(choice == 1)
        {
            printf("Enter elements:");
            scanf("%d", &item);
            enQueue(item);
        }
        else if(choice == 2)
        {
            deQueue();
        }
        else if(choice == 3)
        {
            printQueue();
        }
        else if(choice == 4)
        {
            exit(1);
        }
        else
        {
            printf("invalid input");
        }
    }

    return 0;
}
