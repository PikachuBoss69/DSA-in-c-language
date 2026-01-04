#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node *next;
};

void Traverse(struct Node *ptr)
{

    while (ptr != NULL)
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->next;
    }
}
int isEmpty(struct Node *ptr)
{
    if (ptr == NULL)
    {
        printf("Stack is Empty\n");
        return 1;
    }
    return 0;
}
int isFull(struct Node *ptr)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    if (temp == NULL)
    {
        printf("Stack is Full\n");
        return 1;
    }
    free(temp);
    return 0;
}

struct Node* push(struct Node* top, int x){
    if(isFull(top)){
        printf("Stack Overflow\n");

    }
    else{
        struct Node* n = (struct Node*) malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct Node** top){
    if(isEmpty(*top)){
        printf("Stack Underflow\n");
    }
    else{
        struct Node* n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x; 
    }
}


int main()
{

    struct Node *top = NULL;
  
    printf("Checking if empty or not : %d\n", isEmpty(top));

    printf("Want to add something more : \n");
    printf("Traversing\n");
    Traverse(top);
    int n;

    top=push(top, 43);
    top=push(top, 23);
    top=push(top, 7);
    top=push(top, 12);
    pop(&top);

    printf("Traversing\n");
    Traverse(top);
    return 0;
}