#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int s[MAX];
int top=-1;
void push(int val)
{
    if(top==MAX-1){
        printf("\nStack is full");
    }else{
        top++;
        s[top]=val;
    }
}

int pop()
{
    if(top==-1){
        printf("\nStack is empty");
        return -1;
    }else{
        int deleted = s[top];
        top--;
        return deleted;
    }
}

void display()
{
    if(top!=-1)
    {
        for(int i=top;i>=0;i--)
        {
            printf("\n %d",s[i]);
        }
    }else{
        printf("\nStack is empty");
    }
}

int main()
{
    int choice, value;
    for(;;)
    {
        printf("Enter your choice: ");
        printf("1. push\n");
        printf("2. pop\n");
        printf("3. display\n");
        printf("3. exit\n");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1:
            printf("\n Enter value to be entered: ");
            scanf("%d",&value);
            push(value);
            break;
        case 2:
            int dele = pop();
            if(dele!=-1)
            {
                printf("\n %d is deleted",dele);
            }
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
            break;
        default:
            printf("\nWrong choice!");
        }
    }
}
