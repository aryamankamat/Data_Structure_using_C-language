#include <stdlib.h>
#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

//Case 1
struct node *InsertAtBiggning(struct node *head, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node)); // Creating a node.
    ptr->data = data;
    ptr->next = head;
    // ptr = head; 
    return (ptr);
}

//Case 2
struct node *InsertInBetween(struct node *head, int data, int index)  // It will not work for 0th index as it is created to insert in Between.
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node)); // Creating a node
    struct node *p = head; // Creating a pointer that will run all the way from head till one node before the target position.
    int i;

    while (i != index - 1) // i will run from head till one node before the target position.
    {
        p = p->next; 
        i++;
    }
    ptr->data = data; // assign the data to the ptr node.
    ptr->next = p->next; // pointing ptr to the node after the target position.
    p->next = ptr; // pointing p to ptr.
    return head; 
}

//Case 3
struct node * InsertAtEnd(struct node *head , int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *p = head;

    while (p->next != NULL) // Run till last node.
    {
        p = p->next;
    }
    p->next = ptr; // Pointing the p to ptr.
    ptr->next = NULL; //pointing the ptr's next to NULL.
    return head;
}

//Case 4
struct node * InsertAfterNode(struct node *head, struct node *prev, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;

    ptr->next = prev->next;
    prev->next = ptr;
    return head;  
}

//Display the list//
void Ltraversal(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("\n The elements are : %d", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct node *head;   // To declare the first node.
    struct node *second; // To declare the 2nd node.
    struct node *third;  // To declare the 3rd node.

    // Allocatind memory dynamically for the nodes.
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));

    head->data = 8;
    head->next = second;

    second->data = 10;
    second->next = third;

    third->data = 22;
    third->next = NULL;

    // printf("\n List Before Insertion at the biggning\n\n");
    // Ltraversal(head);
    // head = InsertAtBiggning(head, 56); // Updating the head to the recent head value recevied from ptr.
    // printf("\n List after insertion at the biggning\n\n");
    // Ltraversal(head);

    // printf("\n The List inserted at a perticular Index...\n\n");
    // head = InsertInBetween(head, 111, 2); //except for 0th index.  
    // Ltraversal(head);

    // printf("\n Before Insertion at the end \n\n");
    // Ltraversal(head);
    // head = InsertAtEnd(head,111);
    // printf("\n After Inserion at the end\n\n");
    // Ltraversal(head);

    printf("\n Before Insertion after a node \n\n");
    Ltraversal(head);
    head = InsertAfterNode(head,third,444);
    printf("\n After Inserion at the end\n\n");
    Ltraversal(head);
}