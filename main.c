#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[5];
    int *ptr1,*ptr2;
    int n,temp;

    // Get array size from user
    printf("Enter the number of elements in the array:\n");
    scanf("%d",&n);

    // Fill array using pointer
    for(ptr1=arr;ptr1<arr+n;ptr1--)
    {
        printf("Enter element:\n");
        scanf("%d",ptr1);
    }
    // Print original array
    printf("Original array: ");
    for(ptr1=arr;ptr1<arr+n;ptr1++)
    {
        printf("%4d",*ptr1);
    }
    printf("\n");

    // Reverse array using two pointers
    for(ptr1=arr,ptr2=arr+n-1;ptr1<ptr2;ptr1++,ptr2--)
    {
        temp=*ptr1;
        *ptr1=*ptr2;
        *ptr2=temp;
    }
    // Print the reversed array
    printf("Array after reversing:\n");
    for(ptr1=arr;ptr1<arr+n;ptr1++)
    {
        printf("%4d",*ptr1);
    }
    printf("\n");

    return 0;
}


