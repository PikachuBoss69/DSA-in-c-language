#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top;
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        printf("Stack is Empty \n");
        return 1;
    }

    return 0;
}
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        printf("Stack is Full \n");
        return 1;
    }
    return 0;
}

void Push(struct stack *ptr, int value)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow..............\n");
        return;
    }
    ptr->top++;
    ptr->arr[ptr->top] = value;
}

void Pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("stack Underflow................\n");
        return;
    }
    ptr->top--;
}
int precedence(char ch)
{
    if (ch == '*' || ch == '/')
        return 3;
    else if (ch == '+' || ch == '-')
        return 2;
    else
        return 0;
}
int is_operator(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/')
        return 1;
    else
        return 0;
}
char *postfix(char *infix, struct stack *s)
{
    char* postfix = (char *)malloc((strlen(infix+1))*sizeof(char));
    int i =0 , j=0;
    while (infix[i] != '\0')
    {
        if(!is_operator(infix[i]))
        {
            postfix[j++] = infix[i++];
            
        }
        else
        {
            if(precedence(infix[i]) > precedence(s->arr[s->top]))
            {
                Push(s, infix[i]);
                i++;
            }
            else
            {
                postfix[j++] = s->arr[s->top];
                Pop(s);
            }
           
            
        }
    }
    while(!isEmpty(s))
    {
        postfix[j++] = s->arr[s->top];
        Pop(s);
    }
    postfix[j] = '\0';
    return postfix;
    
}

int main()
{
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 80;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    printf("taking infix expression from the user : \n");
    char infix[80];
    scanf("%s", infix);
    printf("The infix expression is : %s\n", infix);
    postfix(infix, s);
    char* postfix_exp = postfix(infix, s);
    printf("The postfix expression is : %s\n", postfix_exp);
    return 0;
}