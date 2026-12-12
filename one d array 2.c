#include <stdio.h>

int main() 
{
    int arr[20];
    int i;

    
    printf("Enter 5 elements:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    
    printf("Array elements are:\n");
    for(i = 0; i < 5; i++)
    {
        printf("%d\n", arr[i]);
    }

    return 0;
}
