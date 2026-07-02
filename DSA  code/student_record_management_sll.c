#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student
{
    int roll;
    char name[50];
    struct student *next;
};
struct student *head = NULL;
// Add student 
void addstudent()
{
    struct student *newnode;
    newnode = (struct student*)malloc(sizeof(struct student));
    printf("Enter Roll Number:");
    scanf("%d",&newnode->roll);
    printf("Enter name:");
    scanf("%s", newnode -> name);
    newnode -> next = head;
    head = newnode;
    printf("student record added successfully\n");
}
// display student 
void DisplayStudents()
{
    struct student *temp = head;
    if(head == NULL)
    {
        printf("No student records found\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    while(temp!=NULL)
    {
        printf("Roll No:%d | Name: %s\n", temp->roll,temp->name);
        temp=temp->next;
    }
}
// search student 
void searchStudent()
{
    int roll; 
    char name[50]; 
    int choice; 
    struct student *temp = head; 
    if(head == NULL) 
    { 
        printf("List is empty\n"); 
        return; 
    } 
    printf("Search by:\n1. Roll Number\n2. Name\n"); 
    scanf("%d", &choice); 
    if(choice == 1) 
    { 
        printf("Enter Roll Number: "); 
        scanf("%d", &roll); 
        while(temp != NULL) 
        { 
            if(temp->roll == roll) 
            { 
                printf("Record Found: %d %s\n", temp->roll, temp->name); 
                return; 
            } 
            temp = temp->next; 
        } 
    } 
    else if(choice == 2) 
    { 
        printf("Enter Name: "); 
        scanf("%s", name); 
        while(temp != NULL) 
        { 
            if(strcmp(temp->name, name) == 0) 
            { 
                printf("Record Found: %d %s\n", temp->roll, temp->name); 
                return; 
            } 
            temp = temp->next; 
        } 
    } 
    else 
    { 
        printf("Invalid choice\n"); 
        return; 
    } 
    printf("Student record not found\n"); 
} 
// Update student

