#include<stdio.h>
#include<time.h>
int main()
{
  time_t mytime;
time(&mytime);
printf("\n%s",ctime (&mytime));
return 0;
}
