#include <stdio.h>
#include <string.h>
void reverse(char s[])
{
int i = 0, j = strlen(s) - 1;
char t;
while(i < j)
{
t = s[i];
s[i] = s[j];
s[j] = t;
i++;
j--;
}
}
int main()
{
char s1[100], s2[100];
int ch;
printf("Enter first string: ");
scanf("%99s", s1);
printf("Enter second string: ");
scanf("%99s", s2);
printf("\n1. strlen\n2. strcat\n3. strcpy");
printf("\n4. strcmp\n5. strrev\n");
printf("Enter choice: ");
scanf("%d", &ch);
switch(ch)
{


case 1:
printf("Length = %zu", strlen(s1));
break;
case 2:
strcat(s1, s2);
printf("Concatenation = %s", s1);
break;
case 3:
strcpy(s1, s2);
printf("Copied string = %s", s1);
break;
case 4:
printf("Comparison = %d", strcmp(s1, s2));
break;
case 5:
reverse(s1);
printf("Reverse = %s", s1);
break;
default:
printf("Invalid choice");
}
return 0;
}
