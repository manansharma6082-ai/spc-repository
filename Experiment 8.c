#include <stdio.h>
int main() {
int a = 10, b = 20, c = 15;
int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
float x = (float)a;
char ch = 'A';
int n = (int)x;
printf("Maximum = %d\n", max);
printf("Float = %.2f\n", x);
printf("Integer = %d\n", n);
printf("Character = %c\n", ch);
printf("ASCII = %d\n", (int)ch);
return 0;
}
