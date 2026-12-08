#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int info;
    struct Node* link;
};
typedef struct Node* NODE;

NODE getNode()
{
    NODE first;
    first=(NODE)malloc(sizeof(struct Node));
    return first;
}

void insertAtFirst(int item,NODE *first)
{
    NODE temp=getNode();
    temp->info=item;
    temp->link=NULL;
    if(*first==NULL)
    {
        *first=temp;
        return;
    }
    temp->link=*first;
    *first=temp;
}
void insertAtLast(int item, NODE* first)
{
    NODE temp = getNode();
    temp->info=item;
    temp->link=NULL;
    if(*first==NULL)
    {
        *first=temp;
        return;
    }
    NODE curr=*first;
    while(curr->link!=NULL)
    {
        curr=curr->link;
    }
    curr->link=temp;
}
void insertATPos(int item,NODE *first,int pos)
{
    NODE temp=getNode();
    temp->info=item;
    temp->link=NULL;
    if(pos==0)
    {
        insertAtFirst(item,first);
        return;
    }
    NODE curr=*first;
    for(int i=0;curr!=NULL && i<pos-1;i++)
    {
        curr=curr->link;
    }
    if(curr==NULL)
    {
        printf("Invalid position");
        free(temp);
        return;
    }
    temp->link=curr->link;
    curr->link=temp;
}

void DeleteAtFirst(NODE *first)
{
    if(*first==NULL)
    {
        printf("List is empty");
        return;
    }
    NODE curr=*first;
    *first=curr->link;
    free(curr);
}

void DeleteAtLast(NODE *first)
{
    if(*first==NULL)
    {
        printf("List is empty");
        return;
    }
    NODE curr=*first;
    while(curr->link->link!=NULL)
    {
        curr=curr->link;
    }
    NODE d=curr->link;
    curr->link=NULL;
    free(d);
}

void DeleteAtPos(NODE *first,int pos)
{
    if(*first==NULL)
    {
        printf("List is empty");
        return;
    }
    NODE curr=*first;
    if(pos==0)
    {
        DeleteAtFirst(first);
        return;
    }
    for(int i=0;curr!=NULL && i<pos-1;i++)
    {
        curr=curr->link;
    }
    if(curr==NULL || curr->link==NULL)
    {
        printf("Invalid position");
        return;
    }
    NODE next = curr->link->link;
    free(curr->link);
    curr->link=next;

}

void display(NODE first)
{
    if(first==NULL)
    {
        printf("List is empty");
        return;
    }
    NODE curr=first;
    while(curr!=NULL)
    {
        printf("%d ",curr->info);
        curr=curr->link;
    }
}

int main()
{
    NODE first = NULL;
    int item;
    int ch;
    for(;;)
    {
        printf("1.Insert front\n 2.Insert Last\n 3.Insert at Pos\n 4.Delete First\n 5.Delete Last\n 6.Delete at any Pos\n 7.Display\n 8.Exit\n");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d",&item);
            insertAtFirst(item,&first);
            break;
        case 2:
            printf("Enter value: ");
            scanf("%d",&item);
            insertAtLast(item,&first);
            break;
        case 3:
            printf("Enter value: ");
            scanf("%d",&item);
            printf("\nEnter position: ");
            int p;
            scanf("%d",&p);
            insertATPos(item,&first,p);
            break;
        case 4:
            DeleteAtFirst(&first);
            break;
        case 5:
            DeleteAtLast(&first);
            break;

        case 6:
            printf("Enter position: ");
            int po;
            scanf("%d",&po);
            DeleteAtPos(&first,po);
            break;
        case 7:
            display(first);
            break;
        case 8:
            exit(0);
        }

    }

}
