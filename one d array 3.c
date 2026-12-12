#include <stdio.h>

int main() 
{
    int arr[20];
    int i;

    
    printf("Enter 5 elements:\n");
    i = 0;
    while(i < 5)
    {
        scanf("%d", &arr[i]);
        i++;
    }

    
    printf("Array elements are:\n");
    i = 0;
    while(i < 5)
    {
        printf("%d\n", arr[i]);
        i++;
    }

    return 0;
}
