#include <stdio.h>
#include <ctype.h>
int main()
{
    char ch = 'E';
  printf("Name: Sanan Jain \n");
    printf("Roll No: 2610991085\n");
 printf("Character = %c\n", ch);
 if (!isalpha(ch))
    {
        printf("Invalid input! Please enter an alphabet.\n");
        return 0;
    }
 switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel.\n", ch);
            break;
   default:
            printf("%c is a Consonant.\n", ch);
    }
 return 0;
}
