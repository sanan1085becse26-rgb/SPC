#include <stdio.h>
#include <math.h>
int main()
{
    float u = 10, a = 2, t = 5;
    float b = 16, c = 3, p = 12;
    float V, S, T, H;
 // Calculate velocity and displacement
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
  printf("Name: Sanan Jain\n");
    printf("Roll number: 2610991085\n");
printf("u = %.2f, a = %.2f, t = %.2f\n", u, a, t);
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
   // Calculate T
    T = 2 * a + sqrt(b) + 9 * c;
    printf("a = %.2f, b = %.2f, c = %.2f\n", a, b, c);
    printf("T = %.2f\n", T);
 // Calculate hypotenuse
    H = sqrt(b * b + p * p);
    printf("b = %.2f, p = %.2f\n", b, p);
    printf("H = %.2f\n", H);
return 0;
}
