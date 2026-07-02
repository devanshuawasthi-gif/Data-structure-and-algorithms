#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    char name[50];
    int seat;
    struct node *next;
};

struct node *head = NULL;

// Add Passenger Reservation
void addReservation()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter Passenger Name: ");
    scanf("%s", newnode->name);

    printf("Enter Seat Number: ");
    scanf("%d", &newnode->seat);

    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
    }

    printf("Reservation Added Successfully!\n");
}

// Cancel Reservation
void cancelReservation()
{
    int seat;
    struct node *temp = head, *prev = NULL;

    if (head == NULL)
    {
        printf("No reservations found.\n");
        return;
    }

    printf("Enter Seat Number to Cancel: ");
    scanf("%d", &seat);

    if (temp->seat == seat)
    {
        head = temp->next;
        free(temp);
        printf("Reservation Cancelled.\n");
        return;
    }

    while (temp != NULL && temp->seat != seat)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Seat not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Reservation Cancelled.\n");
}

// Display Passenger List
void display()
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("No reservations available.\n");
        return;
    }

    printf("\nPassenger Name\tSeat Number\n");

    while (temp != NULL)
    {
        printf("%s\t\t%d\n", temp->name, temp->seat);
        temp = temp->next;
    }
}

// Main Function
int main()
{
    int choice;

    while (1)
    {
        printf("\nTrain Coach Reservation System\n");
        printf("1. Add Passenger Reservation\n");
        printf("2. Cancel Reservation\n");
        printf("3. Display Passenger List\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addReservation();
            break;

        case 2:
            cancelReservation();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}