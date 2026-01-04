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
void postorder(struct Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    // Creating Nodes
    struct Node *p = CreateNode(1);
    struct Node *p2 = CreateNode(2);
    struct Node *p3 = CreateNode(3);

    // initializing the root node and children
    p->left = p2;
    p->right = p3;

    // creating nodes for p2
    struct Node *p4 = CreateNode(4);
    struct Node *p5 = CreateNode(5);

    // initializing the root node and children
    p2->left = p4;
    p2->right = p5;

    // creating nodes for p2
    struct Node *p6 = CreateNode(6);
    struct Node *p7 = CreateNode(7);

    // initializing the root node and children
    p3->left = p6;
    p3->right = p7;

    postorder(p);

    return 0;
}