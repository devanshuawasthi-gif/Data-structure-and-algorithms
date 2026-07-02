#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    char website[100];
    struct Node *next;
};

struct Node *head = NULL;

// Function to visit a new website
void visitWebsite()
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter website name: ");
    scanf("%s", newNode->website);

    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        struct Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    printf("Website visited successfully!\n");
}

// Function to display browsing history
void displayHistory()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("No browsing history.\n");
        return;
    }

    printf("\nBrowsing History:\n");
    while (temp != NULL)
    {
        printf("%s -> ", temp->website);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Browser History Menu ---\n");
        printf("1. Visit New Website\n");
        printf("2. Display Browsing History\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            visitWebsite();
            break;

        case 2:
            displayHistory();
            break;

        case 3:
            exit(0);

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}