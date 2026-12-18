#include <stdio.h>

int main(void){
    const int PRICE=2000;
    int kilogra, change, cost, cash;

    printf("hi, how many kilos of sugar do u want?\n");
    printf("hi, i want ");
    scanf("%d", &kilogra);
    printf("alright, bring money \n");
    printf("have this:");
    scanf("%d", &cash);
    cost=kilogra*PRICE;
    change=cash-cost;
    printf("so, it will cost u, %d shillings",cost);
    printf(" and ur balance is %d", change);





    return 0;
}