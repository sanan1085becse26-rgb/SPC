#include <stdio.h>
int main()
{
    int N = 20;              
    int i, sum = 0;
printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
 for (i = 1; i <= N; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }
 printf("N = %d\n", N);
    printf("Sum of even numbers till %d = %d\n", N, sum);
    return 0;
}
