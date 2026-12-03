#include<stdio.h>
int age;
char citizenship;
scanf("%d %c",&age,&citizenship);
if(age>=18)
{
if(citizenship=='y' || citizenship=='Y')
{
printf("Eligible to Vote");
}
else
{
printf("Not a Citizen");
}
}
else
{
printf("Not Eligible to Vote");
}
return 0;
}
