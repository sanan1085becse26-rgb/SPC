#include <stdio.h>
int main()
{char name[] = "Sanan Jain";
    int age = 18;
    float m1 = 85, m2 = 90, m3 = 95;
   printf("--- Student Details ---\n");
    printf("Name: %s\n", name);
printf("Roll number: 2610991085\n");
printf("Age: %d\n", age);
    printf("Marks of 3 subjects: %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total Marks: %.2f\n", m1 + m2 + m3);
    printf("Average Marks: %.2f\n", (m1 + m2 + m3) / 3.0);
       return 0;
}
