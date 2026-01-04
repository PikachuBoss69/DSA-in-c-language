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
int isBST(struct  Node* root){
    static struct Node *prev = NULL;
    if(root!=NULL){
        if(!isBST(root->left)){
            return 0;
        }
        if(prev!=NULL && root->data <= prev->data){
            return 0;
        }
        prev = root;
        return isBST(root->right);
    }
    else{
        return 1;
    }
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

     if(isBST(p)){
        printf("This is a bst" );
    }
    else{
        printf("This is not a bst");
    }

    return 0;
}