#include<stdio.h>
int main()
{
  int nd,a,b,c;
scanf("%d",&nd);
a=nd/365;
b=(nd%365)/7;
c=(nd%365)%7;
printf("No. of years: %d",a);
printf("No. of weeks : %d",b);
printf("No. of days : %d",c);
return 0;
}
