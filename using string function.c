#include<stdio.h>
#include<string.h>
int main()
{
char myword[]="Welcome Home";
char destinationword[strlen(myword)];
printf("The length of the sentence is %d",strlen(myword));
strcpy(destinationword,myword);
printf("%s\n",destinationword);
(strcmp(myword,destinationword)==0)?printf("Equal"):printf("Not Equal");
return 0;
}
