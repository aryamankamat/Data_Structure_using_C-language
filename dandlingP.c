#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr = NULL;
    {
        int num = 50; //num is local to current block
        ptr = &num;
        printf("\n Address of num = %u",&num);
        printf("\n The address of Ptr is = %u",ptr);
        printf("\n The Direct access of num value = %d",num);
        printf("\n The indirect accress of num variable = %d",*ptr);
    }//num will be distroyed out of this block
     
    // printf("\n The value of num outside the block = %d",num); 
    /* The pointer pointing to the same location even after it is being removed from the memory is called as dangling pointer.  */
    printf("\n The address of Ptr = %u",ptr);
    ptr = NULL;
    return 0;
}