#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>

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


void sortList(NODE head) {
    if (head == NULL || head->link == NULL) {
        return; 
    }
    int swapped;
    NODE ptr1;
    NODE lptr = NULL; // Tracks the end of the sorted part

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->link != lptr) {
            if (ptr1->info > ptr1->link->info) {
                
                int temp = ptr1->info;
                ptr1->info = ptr1->link->info;
                ptr1->link->info = temp;
                swapped = 1;
            }
            ptr1 = ptr1->link;
        }
        lptr = ptr1;
    } while (swapped);
}


void reverseList(NODE* head) {
    NODE prev = NULL;
    NODE current = *head;
    NODE next = NULL;

    while (current != NULL) {
        next = current->link;  
        current->link = prev;  
        prev = current;        
        current = next;
    }
    *head = prev;
}

NODE concatenateLists(NODE head1, NODE head2) {

    if (head1 == NULL) return head2;

    if (head2 == NULL) return head1;

    NODE temp = head1;

    while (temp->link != NULL) {
        temp = temp->link;
    }
  
    temp->link = head2;
    
    return head1;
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
    printf("List 1: \n");
    while(1)
    {
        printf("Enter the value: ");
        
        scanf("%d",&item);
        if(item==-1)
            break;
        insertAtLast(item,&first);
    }

    NODE second=NULL;
    printf("List 2: \n");
    while(1)
    {
        printf("Enter the value: ");
        
        scanf("%d",&item);
        if(item==-1)
            break;
        insertAtLast(item,&second);
    }

    sortList(first);
    reverseList(&first);
    printf("Reversed List: ");
    display(first);

    NODE three=concatenateLists(first,second);

    
    printf("\nConcatenated List: ");
    display(three);

}
