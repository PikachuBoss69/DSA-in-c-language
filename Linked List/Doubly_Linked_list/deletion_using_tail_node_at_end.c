#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
};

void Traverse(struct Node* ptr){

    while(ptr != NULL){
        printf("Element : %d\n",ptr->data);
        ptr=ptr->next;
    }
}

struct Node* deletionUsingTailNodeAtEnd(struct Node* head,struct Node* tail){
    struct Node* ptr = tail->prev;
    ptr->next=NULL;

    free(tail);

    return head;

}

int main() {

    struct Node* head;
    struct Node* second;
    struct Node* third;
    struct Node* fourth;

    head = (struct Node* )malloc(sizeof (struct Node));
    second = (struct Node* )malloc(sizeof (struct Node));
    third = (struct Node* )malloc(sizeof (struct Node));
    fourth = (struct Node*)malloc(sizeof (struct Node));

    head->data = 11;
    head->next = second;
    head->prev = NULL;

    second->data = 22;
    second->next = third;
    second->prev = head;

    third->data = 33;
    third->next = fourth;
    third->prev = second;

    fourth->data = 44;
    fourth->next = NULL;
    fourth->prev = third;

    Traverse(head);
    printf("AFTER:\n");
    head=deletionUsingTailNodeAtEnd(head,fourth);
    Traverse(head);
    return 0;
}
