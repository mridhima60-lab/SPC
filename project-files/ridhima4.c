#include <stdio.h>
int main()
{
    float eng,maths,computerscience;
    printf("enter english marks");
    scanf("%f",&eng);
    printf("enter maths marks");
    scanf("%f",&maths);
    printf("enter computer science marks");
    scanf("%f",&computerscience);
    float totalmarks=eng+maths+computerscience;
    printf("total marks are :=%f\n",totalmarks);
    float avg=(eng+maths+computerscience)/3;
    printf("avg=%.2f",avg);
    return 0;

}