#include <stdio.h>
int main() {
int n, temp, rem, sum = 0;
printf("Enter a number to check :- ");
scanf("%d", &n);
temp = n;
for (; temp > 0; temp /= 10) {
rem = temp % 10;
sum += rem * rem * rem;
}
if (sum == n)
printf("Armstrong Number");
else
printf("Not Armstrong Number");
return 0;
}
