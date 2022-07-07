#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next; // self referencial structer.
};

void Ltraversal(struct node *ptr) //we want a pointer of type "struct node" that can point to the list elements one by one and print them.
{
    while (ptr != NULL) // Run untill "ptr" becomes NULL, means till the end of list.
    {
        printf("The elements are : %d\n", ptr->data); //"ptr" ko data dedenge hum, which it will print one by one.
        ptr = ptr->next;  // "ptr" ko next ka value degenge, so it will be updated and point to the 2nd node and so on.
    }
}

//Method 2 to traversal a list.
void display(struct node *q)
  {

   if(q == NULL)
   {
    printf("List is empty\n");
   }
//    q=start;
   printf("List is :\n");
   while(q!=NULL)
   {
    printf("%d ->",q->data);
    q=q->next;
   }
   printf("NULL \n");
  }

int main()
{
    struct node *head;   // To declare the "head" pointer of type structer.
    struct node *second; // To declare the "second" pointer of type structer.
    struct node *third;  // To declare the "third" pointer of type structer.
    struct node *fourth;  // To declare the "fourth" pointer of type structer.

    // Allocating memory for nodes of linkled list in the heap.
    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    third = (struct node *)malloc(sizeof(struct node));
    fourth = (struct node *)malloc(sizeof(struct node));

    // Link first and second nodes.
    head->data = 7;
    head->next = second;

    //Link second and third nodes;
    second->data = 11;
    second->next = third;

    //Terminate the list at the third node.
    third->data = 22;
    third->next = fourth;

   //Terminate the list at the fourth node.
   fourth->data = 66;
   fourth->next = NULL;

    Ltraversal(head); //method 1
    display(head); //method 2
}