#include <stdio.h>
int main()
{
    int num = -7, choice;
   printf("Name: Sanan Jain\n");
    printf("Roll No: 2610991085\n");
 printf("Number = %d\n", num);
  choice = (num > 0) ? 1 : (num < 0) ? -1 : 0;
  switch (choice)
    {
        case 1:
            printf("%d is a positive number.\n", num);
            break;
 case -1:
            printf("%d is a negative number.\n", num);
            break;
   case 0:
            printf("The number is Zero.\n");
            break;
    }
 return 0;
}
