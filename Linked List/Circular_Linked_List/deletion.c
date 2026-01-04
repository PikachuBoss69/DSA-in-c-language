#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node *next;
};

void Traverse(struct Node *head)

{struct Node* ptr = head;
    if (head == NULL) return;
    do{
        printf("Element : %d\n",ptr->data);
        ptr=ptr->next;
    }while(ptr !=head);

}

struct Node* DeletionAtFirst(struct Node* head)
{   if(head==NULL)exit(1);
        
    struct Node *ptr1 = head;
    struct Node *temp = head->next;
    while(temp->next!=head){

        temp=temp->next;
    }
    temp->next= ptr1->next;
    head= ptr1->next;

    free(ptr1);
    
    return head;
}

struct Node* DeletionAtLast(struct Node* head){
   if(head==NULL)exit(1);

    struct Node* temp = head;
    struct Node* ptr = temp->next;
    while(ptr->next!=head){
        temp=temp->next;
        ptr=ptr->next;
    }
    temp->next=head;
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
    free(ptr);

    return head;
}


int main()
{

    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *tail;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    tail = (struct Node *)malloc(sizeof(struct Node));

    head->data = 11;
    head->next = second;

    second->data = 22;
    second->next = third;

    third->data = 33;
    third->next = tail;

    tail->data = 44;
    tail->next = head;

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