#include <stdio.h>
struct Employee
{
int id;
char name[20];
int salary[3];
};
int main()
{
struct Employee e[5];
for(int i=0; i<5; i++)
{
printf("Enter ID, Name and 3 salaries: ");
scanf("%d %s", &e[i].id, e[i].name);
for(int j=0; j<3; j++)
scanf("%d", &e[i].salary[j]);
}
printf("\nEmployee Details:\n");
for(int i=0; i<5; i++)
{
printf("\nID: %d Name: %s",
e[i].id, e[i].name);
for(int j=0; j<3; j++)
printf("\nSalary %d: %d",
j+1, e[i].salary[j]);
}
return 0;
}
LM/EC101/01
LM/SPC/26CSE0105
Page 32 of 35
Page 32 of 35
