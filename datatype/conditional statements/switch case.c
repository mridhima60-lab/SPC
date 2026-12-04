#include<stdio.h>
int main()
{
    int situation;
    scanf("%d",&situation);
    switch (situation){
        case 1:  
       
            printf("Registration");
            break;
            case 2:
            printf("login");
            break;
            case 3:
            printf("Dashboard");
            break;
            case 4:
            printf("Logout");
            break;
            default:
            printf("please enter value between 1-4");
    }
    }