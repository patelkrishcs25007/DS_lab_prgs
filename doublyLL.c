#include<stdio.h>
#include<stdlib.h>
struct Node
{
    struct Node* prev;
    int data;
    struct Node* next;
};
typedef struct Node* NODE;

NODE getNode()
{
    NODE ptr=(NODE)malloc(sizeof (struct Node));
    ptr->prev=NULL;
    ptr->next=NULL;
    return ptr;
}

void insert(int item,NODE* head)
{
    NODE ptr=getNode();
    ptr->data=item;
    if(*head==NULL)
    {
        *head=ptr;
        return;
    }else{
        ptr->next=*head;
        (*head)->prev=ptr;
        *head=ptr;
    }
    return;
}

void deleteNode(int item,NODE* head)
{
    if(*head==NULL)
    {
        printf("UNDERFLOW\n");
        return;
    }

    NODE ptr=*head;
    while(ptr!=NULL && ptr->data!=item)
    {
        ptr=ptr->next;
    }

    if(ptr==NULL)
    {
        printf("Node not found\n");
        return;
    }
    if(ptr==*head)
    {

        *head=(*head)->next;
        if(*head!=NULL)
            (*head)->prev=NULL;
        ptr->next=NULL;

        free(ptr);
        return;
    }
    if(ptr->next==NULL)
    {
        ptr->prev->next=NULL;
        free(ptr);
        return;
    }

    ptr->prev->next=ptr->next;
    ptr->next->prev=ptr->prev;
    free(ptr);
}

void display(NODE head)
{
    if(head==NULL)
    {
        printf("UNDERFLOW\n");
        return;
    }else{
        NODE ptr=head;
        while(ptr!=NULL)
        {
            printf("%d ",ptr->data);
            ptr=ptr->next;
        }
    }
}

int main()
{
    NODE head=NULL;
    int item;
    int ch;
    while(1)
    {
        printf("1.Insert\n 2.Delete\n 3.Display\n 4.Exit\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1: printf("Enter value to insert: ");
                    scanf("%d",&item);
                    insert(item,&head);
                    break;
            case 2:printf("Enter value to delete: ");
                    scanf("%d",&item);
                    deleteNode(item,&head);
                    break;
            case 3:display(head);
                    break;
            case 4:exit(0);
                    break;
        }
    }
}
