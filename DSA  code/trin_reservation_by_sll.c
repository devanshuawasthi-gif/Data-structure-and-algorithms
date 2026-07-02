#include<stdio.h>
#include<stdlib.h>
struct node
{
    char name[30];
    int seat;
    struct node *next;
};
struct node *head = NULL;
//// add 
void add()
{
    struct node *newnode, *temp;
    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter passenger Name:");
    scanf("%s", newnode -> seat);
    printf("Enter passenger seat number:");
    scanf("%d",& newnode->seat);
     newnode ->next = NULL;
     if(head == NULL)
        head = newnode;
    else
    {
        temp = head;
        while(temp -> next!= NULL)
        temp = temp->next;
        temp->next = newnode;
    }
}
// Cancel the reservation ;
void cancel()
{
    int seat;
    struct node *temp = head, *prev;
    printf("Enter seat number to cancel the reservation :");
    scanf("%d",&seat);
    if(head == NULL)
    {
        printf("NO reservation found on this seat number\n");
        return;
    }
    if(head -> seat = seat)
    {
        head = head->next;
        free(temp);
        return;
    }
    while (temp->seat != seat && temp != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    if(temp != NULL)
    {
        prev -> next = temp->next;
        free(temp);
    }
}
// Display the details of  the REserved seat;
void display()
{
    struct node *temp = head;
    printf("\nPassenger  Name\tSeat no\n");
    while (temp != NULL)
    {
       printf("%s\t%d\n", temp->name, temp->seat);
       temp = temp->next;
    }
}
int main()
{
    int ch;
    while(1)
    {
        printf("\n1.Add\n2.Cancel\n3.Display\n4.Exit\n");
        printf("Enter choice:");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1: add(); break;
            case 2: cancel(); break;
            case 3: display(); break;
            case 4: exit(0);
        }
    }
}