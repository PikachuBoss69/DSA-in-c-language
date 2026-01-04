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


void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
struct Node* inorderPredecessor(struct Node* root){
    root = root->left;
    while(root->right!=NULL){
        root = root->right;
    }
    return root;
}

struct Node* deleteNode(struct Node* root, int value){
    struct Node* inPre = NULL;
    
    if(root==NULL)return NULL;

    if(root->left==NULL && root->right==NULL){
        free(root);
        return NULL;
    }
    if(value < root->data){
        root->left = deleteNode(root->left,value);
    }
    else if(value > root->data){
        root->right = deleteNode(root->right,value);
    }
    else{
        inPre = inorderPredecessor(root);
        root->data = inPre->data;
        root->left = deleteNode(root->left,value);
    }

    return root;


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
    inorder(p);
    printf("\n");
    deleteNode(p,7);
    inorder(p);
    printf("\n");
    deleteNode(p,4);
    inorder(p);
    printf("\n");

    return 0;
}