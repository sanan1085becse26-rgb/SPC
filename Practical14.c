#include <stdio.h>
int main()
{
    int n = 8, i, a = 0, b = 1, next;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
printf("Number of terms = %d\n", n);
    printf("Fibonacci Series: ");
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
