#include<stdio.h>
int main()
{
    int a1[10][10],a2[10][10],a3[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    printf("Enter first array");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a1[i][j]);
            a3[i][j]=a1[i][j];
        }
    }
    printf("\n================\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a1[i][j]);
        }printf("\n");
    }

    printf("Enter second array");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a2[i][j]);
           a3[i][j]=a1[i][j]+a2[i][j];
        }
    }
    printf("\n================\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a2[i][j]);
        }printf("\n");
    }
    printf("Final array:");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("[%d] ",a3[i][j]);
        }printf("\n");
    }

    
    









}