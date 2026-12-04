#include<stdio.h>
#include<stdlib.h>
#include <string.h>
#include<math.h>
#include<ctype.h>
int main(){
    int x = -35;
    char myword[]="welcome home";
    char destinationword[strlen(myword)];
    int b=6;
    int c=8.1;
    printf("actual value is %d\n",x);
    printf("absolute value is %d\n",abs(x));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("destination word is %s\n",destinationword);
    (strcmp(destinationword,myword)==0)?printf("equal\n"):printf("notequal\n");
    printf("square of a number %.0f\n",pow(6,2));
    printf("ceil %.0f\n",ceil(c));
    printf("floor %.0f\n",floor(c));
    (isalpha('A')?printf("Alphabet"):printf("not an alphabet"));
    printf("\n%c",toupper('m'));
}
