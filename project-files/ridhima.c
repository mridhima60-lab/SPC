#include<stdio.h>
int main()
{
    char mysentence[10];
    printf("enter mysentence");
    fgets(mysentence,sizeof(mysentence),stdin);
    printf("my name is %s",mysentence);
    printf(" %d\n",);

}