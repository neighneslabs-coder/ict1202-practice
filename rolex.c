#include<stdio.h>

#define package 500
#define rolex_price 2000
#define extra_price 500
int main(){

    int cost, cash, order_rolex,total_extra_order,extra_order ,change;
    char package_answer;

    /*inputs from user*/
    printf("how much do u sell ur rolex?");
    printf("\na rolex is %d shillings", rolex_price);
    printf("\nhow abaout extra egg?");
    printf("\nan extra egg is %d shillings", extra_price);
    printf("\nhow many rolex do u want?");
    scanf("\n%d",&order_rolex);
    printf("\ndo u need an extra egg, if so how many?");
    scanf("\n%d",&extra_order);
    
    printf("\ntake away? (YES or NO)its %d shillings only: ", package);
    scanf(" %c", &package_answer);
    printf("\nbring cash: ");
    scanf(" %d", &cash);
   
    total_extra_order=extra_price*extra_order;
    cost=order_rolex*rolex_price + total_extra_order + package;
    change=cash-cost;

    printf("=================================================\n");
    printf("------------ROLEX RECEIPT--------------------------\n");
    printf("=================================================\n");

    printf("rolex order:");
    printf("\t%d", order_rolex );
    printf("\t%d",rolex_price);

    printf("\n--------------------------------------------------");
    printf("\nextra egg :");
    printf("\t\t%d",extra_order);
    printf("\t%d",total_extra_order);

    printf("\n--------------------------------------------------");
    printf("\npackage:");
    printf("\t%c",package_answer);
    printf("\t%d", package);

    printf("\n--------------------------------------------------");
    printf("\ntotal cost:");
    printf("\t\t%d",cost);

    printf("\n--------------------------------------------------");
    printf("\nbalance: ");
    printf("\t\t%d", change);
    printf("\n================thank you!========================\n");
    return 0;
}