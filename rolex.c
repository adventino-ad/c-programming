#include <stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200
int main(void){
int number_of_rolex, number_of_eggs, takeaway, rolex_cost, egg_cost, packing_cost, total_cost, extra_eggs;
printf("ENTER NUMBER OF ROLEX: ");
scanf("%d",&number_of_rolex);
printf("ENTER NUMBER OF EGGS: ");
scanf("%d",&number_of_eggs);
printf("TAKE AWAY(1=YES, 0=NO): ");
scanf("%d",&takeaway);
rolex_cost= number_of_rolex*ROLEX_PRICE;
egg_cost= number_of_eggs*EGG_PRICE;
packing_cost= takeaway*PACKING_PRICE;
total_cost=rolex_cost+ egg_cost+ packing_cost;
printf("\nTOTAL COST= UGX %d\n",total_cost);
return 0;
}
