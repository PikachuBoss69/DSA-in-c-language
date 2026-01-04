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

struct Node *InsertAtTheBeginning(struct Node *head, int DATA)
{
    if(head==NULL) exit(1);
    
    struct Node *ptr1 = (struct Node *)malloc(sizeof(struct Node));
    
    ptr1->data = DATA;
    ptr1->next = head;
    ptr1->prev = NULL;
    head->prev = ptr1;
    
    return ptr1;
   
}

struct Node *InsertAtTheMiddle(struct Node *head, int DATA, int pos)
{
    if(head==NULL)exit(1);
       
    struct Node *ptr2 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head;

    int cnt = 0;
    while (cnt != pos-1)
    {
        temp = temp->next;
        
        cnt++;
    }
    ptr2->data = DATA;
    ptr2->next = temp->next;
    ptr2->prev = temp;
    temp->next = ptr2;
   
    return head;
}
struct Node *InsertAtTheEnd(struct Node *head, int DATA)
{
     if(head==NULL) exit(1);
    
    struct Node *ptr3 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head->next;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    ptr3->data = DATA;
    ptr3->next = NULL;
    ptr3->prev = temp;
    temp->next = ptr3;
    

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
        "FOR INSERTION AT PREFERED POSITION : "
        );
    scanf("%s",option);
    if(strcmp(option,"first")==0){
        Traverse(head);
    head=InsertAtTheBeginning(head,32);
    printf("\nAFTER INSERTING AT BEGINNING\n");
    
    Traverse(head);
    }
    else if(strcmp(option,"index")==0){
         Traverse(head);
         printf("\nEnter the position\n");
         int pos;
         scanf("%d",&pos);
    head=InsertAtTheMiddle(head,32,pos);
    printf("\nAFTER INSERTING AT Index %d\n",pos);
    
    Traverse(head);
    }
    else if(strcmp(option,"last")==0){
         Traverse(head);
    head=InsertAtTheEnd(head,32);
    printf("\nAFTER INSERTING AT End\n");
    
    Traverse(head);
    }
    else{
        printf("ERROR");
    }

    return 0;
}