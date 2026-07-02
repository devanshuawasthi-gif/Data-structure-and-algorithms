#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node
{
    char url[100];
    char title[100];
    struct node *prev;
    struct node *next;
};
struct node *head = NULL,*current =NULL;
//// Visit the new page of URL
void visit()
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter URL:");
    scanf("%s", newnode->url);
    printf("Enter page title:");
    scanf("%s", newnode->title);
    newnode -> next = NULL;
    newnode ->prev = current;
    if(head == NULL)
    head = newnode;
    else
    current ->next = newnode;
    current = newnode;
}
// Go back to url 
void back()
{
    if(current != NULL && current->prev !=NULL)
    {
        current = current->prev;
        printf("Visited Current page: %s\n", current->title);
    }
    else
    printf("No previous page\n");
}

// Go forward to page
void forward()
{
    if(current != NULL && current->next != NULL)
    {
        current = current->next;
        printf("Current Page: %s\n", current->title);
    }
    else
    printf("No next page\n");
}

// Display The history of pages 
void display()
{
    struct node *temp = head;
    printf("\nBrowser History:\n");
    while(temp != NULL)
    {
        printf("URL: %s Title: %s\n", temp->url, temp->title);
        temp = temp->next;
    }
}
// Delete the history 
void deleteHistory()
    {
      struct node *temp = head;
      while(temp != NULL)
      {
        struct node *del = temp;
        temp = temp->next;
        free(del);
      }
      head = current = NULL;
      printf("History Deleted\n");
    }

    // count the pages which you are visited
    void count()
    {
        int c = 0;
        struct node *temp = head;
        while(temp != NULL)
        {
            c++;
            temp = temp->next;
        }
        printf("Total no of pages visited by you:%d\n",c);
    }
     int main()
        {
         int ch;
         while(1)
         {
            printf("\n1.visit page\n2.Go Back\n3.Go forward\n4.Display\n5.Delete history\n6.count pages\n7.Exit\n");
            printf("Enter choice:");
            scanf("%d",&ch);
            switch(ch)
            {
                case 1: visit(); break;
                case 2: back(); break;
                case 3: forward(); break;
                case 4: display(); break;
                case 5: deleteHistory(); break;
                case 6: count(); break;
                case 7: exit(0);
                default: printf("Invalid Choice\n");
                
            }
         }
        }
     
