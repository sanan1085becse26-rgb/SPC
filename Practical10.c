#include <stdio.h>
int main()
{
    float marks = 95;
    char grade;
  printf("Name: Sanan Jain\n");
    printf("Roll number: 2610991085\n");
 printf("Marks: %.2f\n", marks);
   if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 50)
        grade = 'E';
    else
        grade = 'F';
  printf("Grade: %c\n", grade);
 switch (grade)
    {
        case 'A':
            printf("Remark: Outstanding\n");
            break;
        case 'B':
            printf("Remark: Excellent\n");
            break;
        case 'C':
            printf("Remark: Very Good\n");
            break;
        case 'D':
            printf("Remark: Good\n");
    break;
        case 'E':
            printf("Remark: Average\n");
            break;
        case 'F':
            printf("Remark: Fail, needs improvement\n");
            break;
        default:
            printf("Remark: Unknown grade\n");
    }
return 0;
}


