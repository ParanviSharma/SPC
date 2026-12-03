#include<stdio.h>
int main()
{
  struct student s1;
printf("enter student name ");
fgets(s1.studentname,sizeof(s1.studentname),stdin);
printf("Enter your roll number");
scanf("%d",&s1.studentrollnumber);
printf("The name of the student is %s and his roll number is %d",s1.studentname,s1.studentrollnumber);
return 0;
}
