#include <stdio.h>
struct Student
{
int roll;
char name[20];
float marks;
};
int main()
{
struct Student s[5];
for(int i=0; i<5; i++)
{
printf("Enter roll, name and marks: ");
scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
}
printf("\nStudent Details:\n");
for(int i=0; i<5; i++)
{
printf("\nRoll: %d", s[i].roll);
printf("\nName: %s", s[i].name);
printf("\nMarks: %.2f\n", s[i].marks);
}
return 0;
}
