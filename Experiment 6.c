#include <stdio.h>
int main() {
int a = 10;
float b = 5.5;
char c = 'A';
short int x = 20;
long int y = 1000;
double z = 12.345;
printf("Size of int: %zu bytes\n", sizeof(a));
printf("Size of float: %zu bytes\n", sizeof(b));
printf("Size of char: %zu byte\n", sizeof(c));
printf("Size of short int: %zu bytes\n", sizeof(x));
printf("Size of long int: %zu bytes\n", sizeof(y));
printf("Size of double: %zu bytes\n", sizeof(z));
printf("Addition: %d\n", a + x);
printf("Subtraction: %d\n", a - x);
printf("Multiplication: %.2f\n", b * 2);
printf("Division: %.2f\n", z / 2);
return 0;
}
