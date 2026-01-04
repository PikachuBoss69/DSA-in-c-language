#include <stdio.h>
#include <stdlib.h>

struct stack{
    int size;
    int top ;
    int* arr;
};

int isEmpty(struct stack *ptr){
    if(ptr->top==-1){
        printf("Stack is Empty \n");
        return 1;
    }
    
        return 0;
    


}
int isFull(struct stack *ptr){
    if(ptr->top==ptr->size-1){
        printf("Stack is Full \n");
        return 1;
    }
    return 0;
}

void Push(struct stack *ptr,int value){
    if(isFull(ptr)){
        printf("Stack Overflow..............\n");
        return;
    }
    ptr->top++;
    ptr->arr[ptr->top]=value;   
}

void Pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("stack Underflow................\n");
        return;
    }
    ptr->top--;
}
int Peek(struct stack *ptr, int pos){
    if(ptr->top-pos+1<0){
        printf("Invalid Position\n");
        return -1;
    }
    return ptr->arr[ptr->top-pos+1];
}

int main(){
    struct stack *s = (struct stack *)malloc(sizeof(struct stack *));
    s->size  =80;
    s->top = -1;
    s->arr = (int*)malloc(s->size*sizeof(int*));
    printf("checking the stck is empty or not : %d\n",isEmpty(s));

    printf("Pushing value : \n");
    Push(s,12);
    Push(s,14);
    Push(s,16);
    printf("checking the stck is empty or not : %d\n",isEmpty(s));
    printf("checking the top element  : %d\n",s->top);
    
    for(int i = 0; i<s->top+1;i++){

        printf("checking the %d position element in stack : %d\n",i+1,Peek(s,i+1));
    
    }


    return 0;
}