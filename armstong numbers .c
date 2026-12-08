#include <stdio.h>

int main()
{
    int i, temp, r, sum;

    printf("1 to 1000 Armstrong numbers:\n");

    
    for(i = 1; i <= 1000; i++) 
    {
        temp = i;     
        sum = 0;      

       
        for(; temp > 0; temp = temp / 10) 
        {
            r = temp % 10;
            sum = sum + (r * r * r);
        }

        if(sum == i) 
        {
            printf("%d\n", i);
        }
    }

    return 0;
}
