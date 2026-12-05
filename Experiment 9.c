#include <stdio.h>
#include <math.h>
int main() {
float u = 5, a = 2, t = 3, b = 4, c = 2, p = 3;
printf("V = %.2f\n", u + a * t);
printf("S = %.2f\n", u * t + 0.5 * a * t * t);
printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);
printf("H = %.2f\n", sqrt(b * b + p * p));
return 0;
}
