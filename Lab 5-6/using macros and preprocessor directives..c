#include<stdio.h> 
#define PI 3.14159 
#define MAX_MARKS 100 
#define SQUARE(x) ((x) * (x)) 
int main() 
{    
float radius = 5;   
float area;     
area = PI * SQUARE(radius);    
printf("Value of PI = %.5f\n", PI);    
printf("Maximum marks = %d\n", MAX_MARKS);    
printf("Square of 7 = %d\n", SQUARE(7));    
printf("Area of circle with radius %.0f = %.2f\n", radius, area);    
printf("MAX_MARKS is defined, so this line is compiled.\n");     
printf("MIN_MARKS is not defined.\n");  
  return 0;
}
