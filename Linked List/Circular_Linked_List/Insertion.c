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
struct Node *InsertAtTheBeginning(struct Node *head, int DATA)
{
    if(head==NULL) exit(1);
    
    struct Node *ptr1 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head->next;
    while(temp->next!=head){
        temp=temp->next;
    }
    ptr1->data = DATA;
    ptr1->next = head;
    temp->next = ptr1;
    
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
    temp->next = ptr2;
   
    return head;
}
struct Node *InsertAtTheEnd(struct Node *head, int DATA)
{
     if(head==NULL) exit(1);
    
    struct Node *ptr3 = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = head->next;
    while(temp->next!=head){
        temp=temp->next;
    }
    ptr3->data = DATA;
    ptr3->next = head;
    temp->next = ptr3;
    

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