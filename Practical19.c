#include <stdio.h>
int main()
{
    int n = 10;             
    int a = 0, b = 1, next, i;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
 printf("First %d Fibonacci numbers:\n", n);
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}

