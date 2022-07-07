#include<stdio.h>
#include<stdlib.h>

int linearSearch(int arr[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
        if(arr[i]==element) //checking whether the arrya element is equal to searching element.
        {
            return i; // if we found the element.
        }
    }
    return -1; // if did not find the element.
}

int BinarySearch(int arr2[] , int size , int element)
{
    int low = 0, mid , high = size-1;

    while (low <= high) // keeps searching untill low and high becomes same.
    {  // searching starts.
        mid = (low+high)/2;
        if (arr2[mid]==element)
        {
           return mid;  // if element is mid value.
        }
        else if (arr2[mid]<element)
        {
            low = mid + 1;   // if element is smaller than the mid value.
        }
        else
        {
            high = mid - 1;  // if element is bigger than the mid vlaue.
        }
    }  // Searching Ends.
    return -1;  // If we did not find the search element.
} 

int main()
{
    // int arr[] = {12,14,16,17,19,23,34,40,45,60,75,80};
    // int size = sizeof(arr)/sizeof(int); // to calculate the size of arrya automatically;
    // int element;
    // printf("\n Please Enter the element you want to search : ");
    // scanf("%d",&element);
    // int searchIndex = linearSearch(arr , size , element);
    // printf("\n The search element %d is present at position %d",element,searchIndex);

    //Binary Search 
    int arr2[] = {12,14,16,20,24,66,75,88,100,444};
    int size = sizeof(arr2)/sizeof(int);
    int element;
    printf("\n Please enter the element to search through Binary search : ");
    scanf("%d",&element);
    int Bindex = BinarySearch(arr2 , size , element);
    printf("\n The search element %d is present at position %d",element,Bindex);
}