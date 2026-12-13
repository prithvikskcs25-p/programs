#include<stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void insert()
{
int item;
if((rear+1)%SIZE == front)
{
    printf("\n Queue Overflow \n");
    return;
}
printf("enter element to insert ");
scanf("%d",&item);

if(front == -1)
{
    front = 0;
    rear = 0;

}

else
{

    rear = {rear + 1) % SIZE ;

}
queue[rear] =item;
printf("%d inserted successfully \n",item);
}

void delete()
{
    int item;

    if(front == -1){

  printf("\n Queue is empty! deletion not possible");
  return;

}
item = queue [front];
printf("\n Deleted element %d \n",item);

if(front == rear){
    {

    front = -1;
    rear = -1;

    }
else
    front = -1;
    rear = -1;
}

else
