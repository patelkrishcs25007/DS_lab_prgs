#include <stdio.h>
#include <stdlib.h>
#define MAX 3
int arr[MAX];
int front=-1;
int rear=-1;
void insert(int item)
{
    if(rear==MAX-1)
    {
        printf("Queue overflow");
        return;
    }
    else if(front==-1)
    {
       front=rear=0;
       arr[rear]=item;
    }else{
        rear++;
        arr[rear]=item;
    }
}

int delete()
{
    int dele;
    if(front==-1)
    {
        printf("Queue underflow");
        return -1;
    }
    else if(front==rear)
    {
        dele=arr[front];
        front=rear=-1;
    }
    else
    {
        dele=arr[front];
        front=front+1;
    }
    return dele;
}
void display()
{
    if(front==-1)
    {
        printf("Queue is empty");
        return;
    }
    else
    {
        for(int i=0;i<=rear;i++)
        {
            printf("%d ",arr[i]);
        }
    }
}

int main()
{
    int item;
    int ch;
    for(;;)
    {
        printf("\n 1.Insert\n 2.delete\n 3.display\n 4.exit\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                printf("Enter the element ");
                scanf("%d",&item);
                insert(item);
                break;
            case 2:
                int d=delete();
                if(d!=-1)
                {
                    printf("%d Deleted",d);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
                break;
            default:
                printf("Invalid choice");
        }
    }
}

