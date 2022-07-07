#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int size;
    int top;
    int *arr;
};

int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void Push(struct stack *ptr , int val)
{
    if (isFull(ptr))
    {
        printf("\n Stack Overflow");
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
    
}
int Pop(struct stack *ptr)
{
    int val =  ptr->arr[ptr->top];

    if (isEmpty(ptr))
    {
        printf("\n Stack Underflow");
    }
    else
    {
        ptr->top = ptr->top--;
    }
    
    return val;
}

int peek(struct stack *ptr, int i)
{
      int arrayInd = ptr->top - i + 1;

      if (arrayInd < 0)
      {
          printf("\n Invalid index ");
      }
      else
      {
          return ptr->arr[arrayInd];
      } 
}

int main()
{
    int val;
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));

    printf("\n Please enter the size of the arrya : ");
    scanf("%d", &s->size);
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    
    // for (int i = 0; i <= s->size; i++)
    // {
    //     printf("\n please enter the value you want to push : ");
    //     scanf("%d",&val);
    // }

    Push(s,10);
    Push(s,113);
    Push(s,14);

    // TO verify the working of isFull and isEmpty function.

    printf("\n After push , Full : %d\n",isFull(s)); 
    printf("\n After push , empty : %d\n",isEmpty(s)); 

    // printf("\n The popped element is : %d",Pop(s));

    for (int j = 1; j <= s->top + 1; j++)
    {
        printf("\n The value at the position %d is %d\n", j , peek(s,j));
    }
}