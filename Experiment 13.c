#include <stdio.h>
int main() {
int n, rem, count = 0, rev = 0;
scanf("%d", &n);
do {
rem = n % 10;
rev = rev * 10 + rem;
count++;
n /= 10;
} while (n != 0);
printf("Digits = %d\n", count);
printf("Reverse = %d", rev);
return 0;
}
