#include<stdio.h>
#include<stdlib.h>

#define SIZE 20

char stack[SIZE];
int top;

void init()
{
    top = -1;
}

int isFull()
{
    if(top == SIZE-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isEmpty()
{
    if(top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void Push(char c)
{
    if (isFull())
    {
       printf("Stack Overflow");
    }
    else
    {
        top++;
        stack[top] = c;
    }
}

void Pop()
{
    if (isEmpty())
    {
        printf("\n Stack Underflow");
    }
    else
    {
        char c;
        c = stack[top];
        top--;
        printf("%c",c);
    }
}

int main(void)
{
    int i;
    char s[10];
    printf("\n Enter the string : ");
    gets(s);

    init();

    for (i = 0; s[i]!='\0'; i++)
    {
        Push(s[i]);
    }

    printf("\n Reverse each word in a string : ");
    while (!isEmpty())
    {
        Pop();
    }
    
    return 0;
}