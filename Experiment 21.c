#include <stdio.h>
int main()
{
int marks[5], total = 0;
int highest, lowest;
float average;
for(int i = 0; i < 5; i++)
{
scanf("%d", &marks[i]);
total += marks[i];
}
highest = lowest = marks[0];
for(int i = 0; i < 5; i++)
{
if(marks[i] > highest)
highest = marks[i];
if(marks[i] < lowest)
lowest = marks[i];
}
average = total / 5.0;
printf("Total = %d\n", total);
printf("Average = %.2f\n", average);
printf("Highest Marks = %d\n", highest);
printf("Lowest Marks = %d\n", lowest);
return 0;
}
