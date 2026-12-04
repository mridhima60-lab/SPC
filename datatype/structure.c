#include<stdio.h>
struct employe{
    char employename[100];
    int employeID;
    int employesalary;


};
int main()
{
    struct employe e1;
    printf("enter employe name");
    scanf("%[^\n]",e1.employename);
    printf("enter your ID");
    scanf("%d",&e1.employeID);
    printf("enter salary");
    scanf("%d",&e1.employesalary);

    printf("the employe name is %s and ID is %d and employee salary is %d",e1.employename,e1.employeID,e1.employesalary);

}