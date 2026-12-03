#include <stdio.h>
int main()
{
    int n = 10, i = 1, sum = 0;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
    printf("Input: n = %d\n", n);
  while (i <= n)
    {
        sum = sum + i;
        i++;
    }
  printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
