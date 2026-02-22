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
    // insert at beginning
    struct node*addAtFirst(struct node*ptr,int x){
        struct node*ptr=(struct node*)malloc(sizeof(struct node));
        ptr->next=head;
        ptr->data=x;
return ptr;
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
//before add first element
  LinkedListTraversal(head);
  // add first element
  head=addAtFirst(head,0);
  LinkedListTraversal(head);
    return 0;
}