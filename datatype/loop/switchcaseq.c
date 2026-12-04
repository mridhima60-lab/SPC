#include<stdio.h>
int main()
{
    char ordertype;
    int priority,amount;
    scanf("%c %d %d",&ordertype,&priority,&amount);
    switch(ordertype+priority){
        case 'R'+0:
            if(amount>=5000){
                printf("Free Standard Delivery");
            }
            else{
                printf("Standard Deliver Charge: 100");
            }
            break;
            case 'R'+1:
                if(amount>=3000){
                    printf("Free Standard Delivery");
                }
                case'E'+0:
                if(amount>=2000){
                    printf("Express Delivery: 0");
                }
                else{
                    printf("Express delivery:150");
                }
                break;
                case 'E'+1:
                if(amount>=5000){
                    printf("Express Priority Deliverey:0");
                }
                else{
                    printf("Express priority Delivery:200");
                }
                break;
                case 'b'+0:
                if(amount >=10000){
                    printf("Bulk Priority Discount: 15%%");
                }
                else{
                    printf("Bulk Priority Discount:8%%");
                }
                break;
                default:
                printf("Invalid Order Type");
    
    }
}