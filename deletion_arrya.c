#include<stdio.h>
#include<stdlib.h>

void deletion(int a[],int size,int index)
{
    if (index > 100)
    {
        printf("\n INVALID INDEX");
    }
    
    for (int i = index; i < size - 1; i++)
    {
        a[i] = a[i + 1];
    }
    
}

void display(int a[] , int size)
{
   for (int i = 0; i < size; i++)
   {
       printf("%d \t",a[i]);
   }
   printf("\n");
}

int main()
{
    int a[100] = {10,20,30,40,50};
    int size = 5;
    int index = 2;
    printf("\n The values before deletion are displayed below ...\n\n");
    display(a,size);
    deletion(a,size,index);
    size -= 1;
    printf("\n The Deletion is Successfull.\n");
    printf("\n The values after deletion are displayed below....\n\n");
    display(a,size);
}