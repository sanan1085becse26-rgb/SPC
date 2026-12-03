#include <stdio.h>
int main()
{
    int i, j, rows = 6;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n\n");
  for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows; j++)
        {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
 return 0;
}
