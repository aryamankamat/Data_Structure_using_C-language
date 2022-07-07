#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

//case 1

struct node * InsertionAtBegnning(struct node *head, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->prev = NULL;
    ptr->data = data;
    ptr->next = head;

    head = ptr;
    return head;
}

//case 2

struct node * InsertionInBetween(struct node *head, int data,int index)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *p = head;
    int i;

    while (i != index-1)
    {
        p = p->next;
        i++;
    }
    
    ptr->next = p->next; 
    ptr->prev = p;
    p->next = ptr;
    ptr->next->prev = ptr;
    return head;
}

//Case 3

struct node * InsertionAtEnd()
{

}

void display(struct node *head)
{
    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("\n The element is : %d",ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));

    head->prev = NULL;
    head->data = 7;
    head->next = second;

    second->prev = head;
    second->data = 21;
    second->next = third;
    
    third->prev = second;
    third->data = 8;
    third->next = fourth;
    
    fourth->prev = third;
    fourth->data = 1;
    fourth->next = NULL;

    // printf("\n The elemnts before the Insertion at the begnning ...\n");
    // display(head);
    // printf("\n The elemnts After the Insertion at the begnning ...\n");
    // head = InsertionAtBegnning(head,5);
    // head = InsertionAtBegnning(head,2);
    // display(head);

    printf("\n The elemnts before the Insertion in between ...\n");
    display(head);
    printf("\n The elemnts After the Insertion in between ...\n");
    head = InsertionInBetween(head,111,2);
    display(head);
}