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
int match(char a, char b){
    if(a=='(' && b==')'){
        return 1;
    }
    if(a=='{' && b=='}'){
        return 1;
    }
    if(a=='[' && b==']'){
        return 1;
    }
    return 0;
}


int main()
{

    struct Node *top = NULL;
    char exp[100];
    char popped_element;
    printf("Enter the expression: ");
    scanf("%s", exp);
    int i;
    for(i=0; exp[i] != '\0'; i++){
        if(exp[i] =='(' || exp[i] =='{' || exp[i] =='['){
            top = push(top, exp[i]);
        }
        else if(exp[i] ==')' || exp[i] =='}' || exp[i] ==']'){
            if(isEmpty(top)){
                printf("Unbalanced Parentheses\n");
                return 0;
            }
            popped_element=pop(&top);
            if(!match(popped_element, exp[i])){
                printf("Unbalanced Parentheses\n");
                return 0;
        }
       
    }
}
    if(isEmpty(top)){
        printf("Balanced Parentheses\n");
    }
    else{
        printf("Unbalanced Parentheses\n");
    }
    return 0;
}