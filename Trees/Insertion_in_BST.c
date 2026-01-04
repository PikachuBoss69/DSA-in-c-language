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
void Insert(struct Node** rootNode, int key){
    struct Node* root = *rootNode;
    struct Node* prev =NULL;
    while(root!=NULL){
        prev = root;
        if(root->data ==key){
            printf("Already present can't add in BST\n");
            return;
        }
        else if(key < root->data){
            root=root->left;
        }
        else{
            root=root->right;
        }
    }
    struct Node* new = CreateNode(key);
    if (prev == NULL) {
    // Tree was empty
    *rootNode = new;
    return;
}
    if(key<prev->data){
        prev->left = new;
    }
    else{
        prev->right = new;
    }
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
    Insert(&p,12);
    printf("\n");
    inorder(p);
    printf("\n");
    Insert(&p,23);
    inorder(p);
    printf("\n");
    Insert(&p,7);
    inorder(p);
    printf("\n");

    return 0;
}