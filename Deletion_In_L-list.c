#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Case 1
struct node *DeletionAtBiggning(struct node *head)
{
    struct node *ptr = head; // Creating a pointer and pointing it to the head.
    head = head->next;       // Pointing head to the next node or node after the target node.
    free(ptr);               // Freeing up the memory of first node to delete.
    return head;             // returning head because our function is retutning some value.
}

//Case 2
struct node *DeletionInBetween(struct node *head, int index)
{
    struct node *ptr = head;  // Pointing to the head 
    struct node *q = head->next; // Pointing to the node after the head.
   
    for (int i = 0; i < index-1; i++)
    { // Moving ptr and q together, q should stop on the target node.
        ptr = ptr->next;  
        q = q->next;
    }
    ptr->next = q->next; // Point ptr to the node after the target node.
    free(q); //Freeing up the node memory.
    return head;
}

//Case 3
struct node * DeletionAtEnd(struct node *head)
{
    struct node *p = head;
    struct node *q = head->next;
    while (q->next != NULL)
    {
        p = p->next;
        q = q->next; 
    }
    p->next = NULL;
    free(q);
    return head;
}

struct node * DeletionAfterNode(struct node *head, int value)
{
    struct node *p = head;
    struct node *q = head->next; 

    while ((q->data != value) && (q->next != NULL))
    {
        p = p->next;
        q = q->next;
    }
    if (q->data == value)
    {
        p->next = q->next;
        free(q);
    }
    return head;
}

void display(struct node *ptr)
{
    while (ptr != NULL)
    {
        printf("\n The element is : %d", ptr->data);
        ptr = ptr->next;
    }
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

    third->data = 2;
    third->next = fourth;

    fourth->data = 1;
    fourth->next = NULL;

    //    printf("\n The elements before the deletion at the biggning ...\n");
    //    display(head);
    //    printf("\n The elements after the deletion at the biggning ...\n");
    //    head = DeletionAtBiggning(head);
    //    display(head);

    // printf("\n The elements before the deletion in between ...\n");
    // display(head);
    // printf("\n The elements After the deletion in between ...\n");
    // head = DeletionInBetween(head, 2);
    // display(head);

    // printf("\n The elements before the deletion in the end ...\n");
    // display(head);
    // printf("\n The elements After the deletion in the end ...\n");
    // head = DeletionAtEnd(head);
    // display(head);

    printf("\n The elements before the deletion as per the value ...\n");
    display(head);
    printf("\n The elements After the deletion as per the value ...\n");
    head = DeletionAfterNode(head,2);
    display(head);
}