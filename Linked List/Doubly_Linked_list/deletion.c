#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

struct Node* DeletionAtFirst(struct Node* head)
{   if(head==NULL)exit(1);

    struct Node* ptr =head;
    head=head->next;
    head->prev=NULL;
    free(ptr);
    
    return head;
}

struct Node* DeletionAtLast(struct Node* head){
    if(head==NULL)exit(1);

    struct Node* temp = head;
    struct Node* ptr = temp->next;
    while(ptr->next!=NULL){
        temp=temp->next;
        ptr=ptr->next;
    }
    temp->next=NULL;
    free(ptr);

    return head;

}
struct Node* DeletionAtIndex(struct Node* head,int pos){
    if(head==NULL)exit(1);
    struct Node* temp = head;
    int cnt=0;
    while(cnt!=pos-1){
        temp=temp->next;
        cnt++;
    }
    struct Node* ptr=temp->next;
    temp->next=ptr->next;
    (ptr->next)->prev = temp;
    free(ptr);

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

    char option[50];
    printf("        TYPE   \n"
        "first\n"
        "index\n"
        "last\n"
        "FOR DELETION AT PREFERED POSITION : "
        );
    scanf("%s",option);
    if(strcmp(option,"first")==0){
        Traverse(head);
    head=DeletionAtFirst(head);
    printf("\nAFTER DELETION AT BEGINNING\n");
    
    Traverse(head);
    }
    else if(strcmp(option,"index")==0){
         Traverse(head);
         printf("\nEnter the position\n");
         int pos;
         scanf("%d",&pos);
    head=DeletionAtIndex(head,pos);
    printf("\nAFTER DELETION AT Index %d\n",pos);
    
    Traverse(head);
    }
    else if(strcmp(option,"last")==0){
         Traverse(head);
   head=DeletionAtLast(head);
    printf("\nAFTER DELETION AT End\n");
    
    Traverse(head);
    }
    else{
        printf("ERROR");
    }


    return 0;
}