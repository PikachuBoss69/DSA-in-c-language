#include <stdio.h>
#include <malloc.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *CreateNode(int data)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
void inorder(struct Node *root, int arr[],int* index)
{
    if (root != NULL)
    {
        inorder(root->left,arr,index);
        printf("%d ", root->data);
        arr[*index] = root->data;
        (*index)++;
        inorder(root->right,arr,index);
    }
}

int isBSTOrNot(struct Node*root,int arr[],int size,int* index){
    inorder(root,arr,index);
    for(int i=0;i<size-1;i++){
        if(arr[i]>arr[i+1]){
            return 0;
        }
    }
    return 1;
    
}

int main()
{
    // Creating Nodes
    struct Node *p = CreateNode(9);
    struct Node *p2 = CreateNode(4);
    struct Node *p3 = CreateNode(11);

    // initializing the root node and children
    p->left = p2;
    p->right = p3;

    // creating nodes for p2
    struct Node *p4 = CreateNode(2);
    struct Node *p5 = CreateNode(7);

    // initializing the root node and children
    p2->left = p4;
    p2->right = p5;

    // creating nodes for p2
    struct Node *p6 = CreateNode(10);
    struct Node *p7 = CreateNode(15);

    // initializing the root node and children
    p3->left = p6;
    p3->right = p7;

    int *arr;
    int n =7;
    int index = 0;
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    
    if(isBSTOrNot(p,arr,n,&index)==1){
        printf("\nThe given binary Tree is a Binary Search Tree(BST)");
    }
    else{
        printf("\nThe given binary Tree is a Not a Binary Search Tree(BST)");
    }


    return 0;
}