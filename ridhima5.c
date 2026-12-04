#include<stdio.h>
int main(){
    char product[10];
    int quantity;
    float price;
    printf("enter name of product:");
    scanf("%s",&product);
    printf("enter quantity");
    scanf("%d", &quantity);
    printf("enter price");
    scanf("%f",&price);
    printf("\nbill details:\n");
    float total=price*quantity;
    printf("product:%s \nquantity:%d \nprice:%.2f \ntotal:%.2f",product,quantity,price,total);
    return 0;
}