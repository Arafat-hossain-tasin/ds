#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node*next;
};
    //traversal
    void LinkedListTraversal(struct node*ptr){
     while (ptr!=NULL)
     {
        printf("%d->",ptr->data);
        ptr=ptr->next;
     }
     printf("NULL\n");
    }

int main(){
    struct node*head;
    struct node*second;
    struct node*third;
    struct node*fourth;
    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));

    // data push
    head->data=1;
    head->next=second;
    second->data=2;
    second->next=third;
    third->data=3;
    third->next=fourth;
    fourth->data=4;
    fourth->next=NULL;

  LinkedListTraversal(head);
    return 0;
}