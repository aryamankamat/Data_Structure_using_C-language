#include<stdio.h>
#include<stdlib.h>


struct myarrya // It is an abstract data type.
{
   int total_size;  // to reserve arrya size
   int used_size;  // memory size to be used.
   int *ptr;  // when we request memory in heap, ptr will be used as a pointer to point to that memory.
};

void createarrya(struct myarrya* a, int tsize , int usize)
{
    //This is the normal method to access values from a structer. 

    // (*a).total_size = tsize;
    // (*a).used_size = usize;
    // (*a).ptr = (int *)malloc(tsize*sizeof(int));

    // There is a shortcut to access values using (->) arrow pointer.
     
    a ->total_size = tsize;
    a ->used_size = usize;
    a ->ptr = (int *)malloc(tsize*sizeof(int));
}

void show(struct myarrya *a)
{
   for (int i = 0; i < a->used_size; i++)  // to access values of arrya one by one
   {
       printf("%d\n",(a->ptr)[i]); // a Ka ptr is having the address of arrya and [i] is used to retrive value one by one.
   }
   
}

void setval(struct myarrya *a)
{
    int n;

   for (int i = 0; i < a->used_size; i++) 
   {
       printf("\n Enter the values here : ");
       scanf("%d",&n); 
       (a->ptr)[i]  = n;
   }
   
}

int main()
{
    struct myarrya marks; // instance of structure myarrya or structure variable. when this executs the compiler will create a memory for the structure elements.
    createarrya(&marks,10,2); // requesting a dynamic memory in heap and passing values.
    printf("\n Please set the value below ...\n\n");
    setval(&marks);
    printf("\n The values are displayed below ...\n\n");
    show(&marks);
}