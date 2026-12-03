#include <stdio.h>
int main()
{
    int num = 12345, temp, digit, count = 0, rev = 0;
 printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
printf("Input: Number = %d\n", num);
 temp = num;
 if (temp == 0)
        count = 1;
 while (temp != 0)
    {
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp = temp / 10;
        count++;
    }
