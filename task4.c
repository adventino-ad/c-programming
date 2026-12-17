#include <stdio.h>
#define PRICE 4500
int main(){
int kilogrames, cash, cost,change;
printf("ENTER KILOGRAMES: ");
scanf("%d",&kilogrames);
printf("ENTER CASH PAID: ");
scanf("%d",&cash);
cost= kilogrames*PRICE;
change=cash-cost;
printf("%d",cost);
printf("\n%d",change);
return 0;
}
