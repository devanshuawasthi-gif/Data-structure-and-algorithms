#include<stdio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *next;
}*head=NULL;
void insertAtBeg(int value)
{
struct node *newnode=NULL;
newnode=(struct node*)malloc(sizeof(struct node));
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
temp=head;
if(head==NULL)
{
printf("List is empty");
return;
}
else
{
while(temp!=NULL)
{
printf("%d->",temp->data);
temp=temp->next;
}
printf("NULL");
}
}
void insertAtEnd(int value)
{
struct node *newnode,*temp=NULL;
temp=head;
newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=value;
newnode->next=NULL;
if(head==NULL)
{
head=newnode;
}
else
{
while(temp->next!=NULL)
{
temp=temp->next;
}
temp->next=newnode;
}
}
void insertAtSpec(int value, int loc)
{
struct node *newnode,*temp=NULL;
temp=head;
newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=value;
newnode->next=NULL;
if(head==NULL)
{
head=newnode;
}
else
{
while(loc!=2)
{
temp=temp->next;
loc--;
}
newnode->next=temp->next;
temp->next=newnode;
}
}
void deleteAtBeg()
{
struct node *temp=NULL;
temp=head;
if(head==NULL)
{
printf("Deletion is not possible");
return;
}
else if(head->next==NULL)
{
head=NULL;
free(temp);
temp=NULL;
}
else
{
head=head->next;
free(temp);
temp=NULL;
}
}
int main()
{
int choice,item,loc;
while(1)
{
printf("\n1. At Beg\n2. Print\n3. Exit\n4. At End\n5. At Specific\n6. Delete At Beg\n");
printf("Select your choice:");
scanf("%d",&choice);
if(choice==1)
{
printf("Enter item:");
scanf("%d",&item);
insertAtBeg(item);
}
else if(choice==2)
{
display();
}
else if(choice==3)
{
exit(1);
}
else if(choice==4)
{
printf("Enter item:");
scanf("%d",&item);
insertAtEnd(item);
}
else if(choice==5)
{
printf("Enter item:");
scanf("%d",&item);
printf("Enter location:");
scanf("%d",&loc);
insertAtSpec(item,loc);
}
else if(choice==6)
{
deleteAtBeg();
}
else
{
printf("Invalid Input & Try Again");
}
}
return 0;
}