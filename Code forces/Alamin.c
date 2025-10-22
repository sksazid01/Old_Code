#include<stdio.h>
int main()
{
    printf("\b    ===List of Products===\n"  );

    printf("|-----------------------------|\n");
    printf("|Product      |         Price |\n");
    printf("|-----------------------------|\n");
    printf("|Burger       |         180tk |\n");
    printf("|-----------------------------|\n");
    printf("|Pizza        |         650tk |\n");
    printf("|-----------------------------|\n");
    printf("|Fries        |          60tk |\n");
    printf("|-----------------------------|\n");
    printf("|Water        |          15tk |\n");
    printf("|-----------------------------|\n");

    int burger, pizza, fries, water, burger_total, pizza_total, fries_total, water_total, total;
    float vat, grand_total;
    printf("Enter a Burger number");
    scanf("%d", &burger);
    printf("Burger:%d\n",burger);
    burger_total=burger*180;

    printf("Enter a Pizza number");
    scanf("%d", &pizza);
    printf("Pizza:%d\n",pizza);
    pizza_total=pizza*650;

    printf("Enter a Fries number");
    scanf("%d", &fries);
    printf("Fries:%d\n",fries);
    fries_total=fries*60;

    printf("Enter a Water number");
    scanf("%d", &water);
    printf("Water:%d\n",water);
    water_total=water*15;
    total=burger_total+pizza_total+fries_total+water_total;
    vat=total*.15;
    grand_total=total+vat;

     printf("\b          ===Receipt===\n"        );

    printf("|-------------------------------------|\n");
    printf("|Product    | Quantity |     Price    |\n");
    printf("|-------------------------------------|\n");
    printf("|Burger     |     %d   |    %d tk     |\n",burger,burger_total);
    printf("|-------------------------------------|\n");
    printf("|Pizza      |     %d   |    %d tk     |\n",pizza,pizza_total);
    printf("|-------------------------------------|\n");
    printf("|Fries      |     %d   |    %d tk     |\n",fries,fries_total);
    printf("|-------------------------------------|\n");
    printf("|Water      |     %d   |    %d tk     |\n",water,water_total);
    printf("|-------------------------------------|\n");
    printf("|Vat(15%%)                    %.2f tk |\n",vat);
    printf("|-------------------------------------|\n");
    printf("| Total                     %.2f tk |\n",grand_total);
    printf("|-------------------------------------|\n");





    return 0;

}
