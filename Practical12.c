#include <stdio.h>
int main()
{
    int num = 153, temp, digit, count = 0, j;
    long sum = 0, power;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
printf("Input: Number = %d\n", num);
 /* Count the digits */
    for (temp = num; temp != 0; temp = temp / 10)
        count++;
 /* Sum of digits raised to the power of count */
    for (temp = num; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (j = 1; j <= count; j++)
            power = power * digit;
        sum = sum + power;
    }
  if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
   return 0;
}
