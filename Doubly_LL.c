#include<stdlib.h>
#include<stdio.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

void display(struct node *head)
{
    struct node *ptr = head;

    while (ptr != NULL)
    {
        printf("\n The element is : %d",ptr->data);
        ptr = ptr->next;
    }
}

void Reverse(struct node *fourth)
{
    struct node *ptr = fourth;

    while (ptr != NULL)
    {
        printf("\n The element is : %d",ptr->data);
        ptr = ptr->prev;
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

    printf("\n The elements displayed in forward order ...\n"); 
    display(head);
    printf("\n The elements displayed in Reverse order ...\n");
    Reverse(fourth);
}