#include <stdio.h>

int main() 
{
    int arr[20];
    int i;

    
    printf("Enter 5 elements:\n");
    i = 0;
    do
    {
        scanf("%d", &arr[i]);
        i++;
    } while(i < 5);

  
    printf("Array elements are:\n");
    i = 0;
    do
    {
        printf("%d\n", arr[i]);
        i++;
    } while(i < 5);

    return 0;
}
