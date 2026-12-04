#include<stdio.h>
int main()
{
    int marks,attendence,feespaid;
    scanf("%d %d %d",&marks,&attendence,&feespaid);
    if (marks>=40){
        if(attendence>=75){
            if (feespaid==1){
                printf("Pass");
            }
            else{
                printf("Fees Pending");
            }
        }
        else{
            printf("Low Attendence");
        }
    }
    else{
        printf("Fail");
    }
}