#include<stdio.h>
int main()
{
  int pin,balance,amount;
scanf("%d %d %d",&pin,&balance,&amount);
if(pin!=1234)
{
printf("Invalid pin");
}
else if(amount %500 !=0)
{
printf("Invalid Amount");
}
else if(amount>20000)
{
printf("Daily Limit Exceeded");
}
else if(amount>balance)
{
printf("Insufficient balance");
}
else
{
printf("Withdrawal successful");
}
return 0;
}
