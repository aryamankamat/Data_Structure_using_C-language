#include<stdlib.h>
#include<stdio.h>

struct node
{
    int data;
    struct node *next;
};

//case 1

struct node * DeletionAtBegnning(struct node *head)
{
   struct node *ptr = head;

   while (ptr->next != head )
   {
       ptr = ptr->next;
   }
   ptr->next = head->next;
   free(head); 
   head = ptr->next; 
   return head;
}
//case 2 

struct node * DeletionInBetween(struct node *head, int index)
{
    struct node *ptr = head;
    struct node *q = head->next;

    for (int i = 0; i < index-1; i++)
    {
        ptr = ptr->next;
        q = q->next;
    }
    ptr->next = q->next;
    free(q);

    return head;
}

//case 3

struct node * DeletionAtEnd(struct node *head)
{
   struct node *ptr = head;
   struct node *q = head->next;

   while (q->next != head)
   {
       ptr = ptr->next;
       q = q->next;
   }
   ptr->next = head;
   free(q);

   return head;
}

void display(struct node *head)
{
   struct node *ptr = head;

   do
   {
       printf("\n The element is : %d",ptr->data);
       ptr = ptr->next;
   } while (ptr != head);
}

int main()
{
   struct node *head = (struct node *)malloc(sizeof(struct node));
   struct node *second = (struct node *)malloc(sizeof(struct node));    
   struct node *third = (struct node *)malloc(sizeof(struct node));
   struct node *fourth = (struct node *)malloc(sizeof(struct node));

   head->data = 4;
   head->next = second;

   second->data = 3;
   second->next = third;

   third->data = 8;
   third->next = fourth;

   fourth->data = 1;
   fourth->next = head;

//    printf("\n Elements after deletion at the begnning is displayed below ...\n");
//    display(head);
//    printf("\n Elements after deletion at the begnning is displayed below ...\n"); 
//    head = DeletionAtBegnning(head);
//    display(head);
  
//    printf("\n Elements after deletion in between is displayed below ...\n");
//    display(head);
//    printf("\n Elements after deletion in Between is displayed below ...\n"); 
//    head = DeletionInBetween(head,2);
//    display(head);

   printf("\n Elements before deletion at End is displayed below ...\n");
   display(head);
   printf("\n Elements after deletion at End is displayed below ...\n"); 
   head = DeletionAtEnd(head);
   display(head);


}