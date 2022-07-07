#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void display(struct node *head)
{
    struct node *ptr = head;
//Method 1(Clean Method).
    
    do 
    {
        printf("\n The element is : %d",ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
    
    //Method 2.
    
    // printf("\n The element is : %d",ptr->data);
    // ptr = ptr->next;
    // while (ptr != head)
    // {
    //     printf("\n The element is : %d",ptr->data);
    //     ptr = ptr->next;
    // }
    
}

//case 1

struct node * InsertionAtBegnning(struct node *head, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node)); //Creting a node
    struct node *p = head->next; // creating a pointer to point nodes.
    ptr->data = data;  // assigning data to the new node.

    while (p->next != head) // run till the last node, where it will point back to the first node.
    {
        p = p->next;
    }
    
    p->next = ptr; // point the last node to the new node.
    ptr->next = head; // point the new node to the head.
    head = ptr; // Update the new node as head .

    return head;
}

//case 2.

struct node * InsertionAtEnd(struct node *head, int data)
{
   struct node *ptr = (struct node *)malloc(sizeof(struct node)); //New node
   struct node *p = head->next; 
   ptr->data = data; // assogning the data to the new node.

   while (p->next != head) //Run till the last node.
   {
       p = p->next;
   }
   
   p->next = ptr; // last node will point to the new node.
   ptr->next = head; //new node will point to the first node.

   return head;
}

//case 3.

struct node * InsertionInBetween(struct node *head , int data, int index)
{
   struct node *ptr = (struct node *)malloc(sizeof(struct node));
   struct node *p = head;
   ptr->data = data;
   int i;

   while (i != index-1)
   {
       p = p->next;
       i++;
   }
   
   ptr->next = p->next;
   p->next = ptr;

   return head;
}

int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));

    head->data = 4;
    head->next = second;

    second->data = 8;
    second->next = third;

    third->data = 10;
    third->next = fourth;

    fourth->data = 1;
    fourth->next = head;

    // printf("\n The Circular linked list elements are before Inserion at the begnning is displayed below ....\n");
    // display(head);
    // printf("\n The Circular linked list elements are After Inserion at the begnning is displayed below ....\n");
    // head = InsertionAtBegnning(head,3);
    // display(head);

    // printf("\n The Circular linked list elements are before Inserion at the End is displayed below ....\n");
    // display(head);
    // printf("\n The Circular linked list elements are After Inserion at the End is displayed below ....\n");
    // head = InsertionAtEnd(head,100);
    // display(head);

    printf("\n The Circular linked list elements are before Inserion at an Index is displayed below ....\n");
    display(head);
    printf("\n The Circular linked list elements are After Inserion at an Index is displayed below ....\n");
    head = InsertionInBetween(head,100,1);
    display(head);
}