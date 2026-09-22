#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;

};
void printList(struct Node *head){
    struct Node *temp = head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

struct Node* reverseLL(struct Node *head){
    struct Node *prev= NULL;
    struct Node *current= head;
    struct Node *next= NULL;

    while(current!=NULL){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    return prev;

};


int main(){
    struct Node *head= malloc(sizeof(struct Node));
    struct Node *sec = malloc(sizeof(struct Node));
    struct Node *third = malloc(sizeof(struct Node));
    
    head->data= 10;
    head->next=sec;
    sec->data=20;
    sec->next=third;
    third->data=30;
    third->next=NULL;

    printList(head);
    printf("\n");
    struct Node *newhead= reverseLL(head);
    printf("reverse list ");
    printList(newhead);
    
   
    
    return 0;
}