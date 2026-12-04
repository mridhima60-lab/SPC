#include<stdio.h>
int main()
{
   char mysentence[10];
   printf("enter your name:");
   scanf("%[^\n]",&mysentence);
   printf("my name is %s",mysentence);
   return 0;
}