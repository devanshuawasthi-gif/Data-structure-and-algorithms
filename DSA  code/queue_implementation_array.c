#include<stdio.h>
# define size 6
int queue[size];
int front=-1,rear=-1;
void enQueue(int value)
{
    if(rear==size-1)
    {
        printf("Queue is full!");
        exit(1);
    }
    if(front==-1)
    {
        front=0;
        rear=0;
    }
    else{
        rear++;
    }
    queue[rear]=value;
}
void deQueue()
{
    if(front==-1)
    {
        printf("Queue is empty");
        exit(1);
    }
    else{
    printf("Deleted item from queue=%d",queue[front]);
    front++;
    }
    if(front>rear)
    {
        front=rear=-1;
    }
}
void print()
{
    int i;
    if(front==-1)
    {
        printf("Queue is empty");
        exit(1);
    }
for(i=front;i<=rear;i++)
{
    printf("%d\t",queue[i]);
}
}
int main()
{
int choice, value;
   //clrscr();
   printf("\n:: Queue using Array ::\n");
   while(1){
      printf("\n*** MENU ***\n");
      printf("1. enQueue\n2. deQueue\n3. Display\n4. Exit\n");
      printf("Enter your choice: ");
      scanf("%d",&choice);
      switch(choice){
	 case 1: printf("Enter the value to be insert: ");
		 scanf("%d", &value);
		 enQueue(value);
		 break;
         case 2:
         deQueue();
         break;
         case 3:
         print();
         break;
         case 4:
         exit(1);
      }
   }
    return 0;
}