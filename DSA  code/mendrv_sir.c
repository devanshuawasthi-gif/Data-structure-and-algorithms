#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;
void insertAtBeg(int value)
{
    struct node *newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node*));
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
    }
    else
    {
        newnode->next=head;
        head=newnode;
    }
}
void display()
    {
      struct node *temp=NULL;
      if(head==NULL)
      {
        printf("list is empty:");
        exit(1);
      }
      else{
        temp=head;
        while(temp!=NULL)
        {
            printf("%d",temp->data);
            temp=temp->next;
        }
      }
    }
    void deleteAtBeg()
    {
        struct node *temp=NULL; 
        temp=head;
        if(head=NULL)
        {
           printf("Deletion is not possible");
           exit(1);
        }
        else if(head->next==NULL)
        { 
            head=NULL;
            free(temp);
            temp=NULL;
        }
        else{
            head=head->next;
            free(temp);
            temp=NULL;
        }
    }
int main()
{
    int choice,item;
    while(1)
    {
        printf("\n1.insert at begin\n2.display\n3.deletefrom begon\n4exit\n");
        printf("select your choice:");
        scanf("%d",&choice);
        if(choice==1)
        {
            printf("enter element=");
            scanf("%d",&item);
            insertAtBeg(item);
        }
        else if(choice==2)
        {
            display();
        }
        else if(choice==3)
        {
            deleteAtBeg();
        }
        else if(choice==4)
        {
            exit(1);
        }
        else 
        {
            printf("invalid input:");
        }
    }
    return 0;

}
