#include <stdio.h>
#include <malloc.h>

struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* CreateNode(int data){
    struct Node* newNode;
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

int main(){
    //Creating Nodes 
    struct Node* p = CreateNode(1);
    struct Node* p2= CreateNode(2);
    struct Node* p3 = CreateNode(3);

    //initializing the root node and children
    p->left = p2;
    p->right = p3;

}