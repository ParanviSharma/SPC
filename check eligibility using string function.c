#include<stdio.h>
#include<string.h>
int main()
{
  int age;
scanf("%d",&age);
char canvote[]="Eligible";
char cannotvote[]="Not Eligible");
char result[age];
strcpy(result,((age>=18)?canvote:cannotvote));
printf("%s",result);
return 0;
}
