#include <stdio.h>
int main()
{
int i;
printf("Using continue:\n");
for(i = 1; i <= 5; i++)
{
if(i == 3)
continue;
printf("%d\t", i);
}
printf("\nUsing break:\n");
for(i = 1; i <= 5; i++)
{
if(i == 4)
break;
printf("%d\t", i);
}
printf("\nUsing goto:\n");
i = 1;
start:
printf("%d\t", i);
i++;
if(i <= 5)
goto start;
return 0;
}
