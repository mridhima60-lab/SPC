#include<stdio.h>
int main(){
    int unitsconsumed;
    int billamt,surcharge,servicecharge=100,totalbillamt;
    printf("enter your units");
    scanf("%d",&unitsconsumed);
    billamt = (unitsconsumed<=100)?unitsconsumed*2:
               (unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
               (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
               (100*2+200*3+300*5+(unitsconsumed-600)*7);
    surcharge = (billamt>2000)?billamt*0.10:0;
    totalbillamt=billamt+surcharge+100;
    printf("total bill:%d",totalbillamt);
    return 0;


}