#include <stdio.h>
int main()
{
int a[100], n;
printf("Enter size: ");
scanf("%d", &n);
printf("Enter elements: ");
for(int i = 0; i < n; i++)
scanf("%d", &a[i]);
printf("Duplicate elements: ");
for(int i = 0; i < n; i++)
{
for(int j = i + 1; j < n; j++)
{
if(a[i] == a[j])
{
printf("%d ", a[i]);
break;
}
}
}
return 0;
}
