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
struct Node* searchIter(struct Node* root, int key){
    struct Node* current = root;
    while(current!=NULL){
        if(key==current->data){
            return current;
        }
        else if(key<current->data){
            current = current->left;
        }
        else{
            current = current->right;
        }
    }
    return NULL;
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
    struct Node *p6 = CreateNode(6);
    struct Node *p7 = CreateNode(15);

    // initializing the root node and children
    p3->left = p6;
    p3->right = p7;

    int key =11;
    struct Node* n= searchIter(p,key);
    if(n!=NULL){
        printf("Found : %d",n->data);
    }
    else{
        printf("Not Found");
    }
    return 0;
}