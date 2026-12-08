#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};
typedef struct Node* NODE;
NODE getNode(int val)
{
    NODE newNode=(NODE)malloc(sizeof(struct Node));
    newNode->data=val;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

void insert(NODE* root, int val)
{
    if(*root==NULL)
    {
        *root=getNode(val);
        return;
    }
    if(val<(*root)->data)
    {
        insert(&((*root)->left),val);
    }else if(val>(*root)->data)
    {
        insert(&((*root)->right),val);
    }
}

void preOrder(NODE root)
{
    if(root!=NULL)
    {
        printf(" %d",root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void inOrder(NODE root)
{
    if(root!=NULL)
    {
        inOrder(root->left);
        printf(" %d",root->data);
        inOrder(root->right);
    }

}

void postOrder(NODE root)
{
    if(root!=NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf(" %d",root->data);
    }
}

int main()
{
    NODE root=NULL;
    int val;
    int ch;
    while(1)
    {
        printf("1.Insert\n 2.preorder\n 3.inorder\n 4.postorder\n 5.Exit\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:printf("Enter val: ");
                    scanf("%d",&val);
                    insert(&root,val);
                    break;
            case 2:preOrder(root);
                    break;
            case 3:inOrder(root);
                    break;
            case 4:postOrder(root);
                    break;
            case 5:exit(0);
        }
    }
}
