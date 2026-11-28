#include <stdio.h>

int main()
{
    int id, units;
    char name[50];
    float charge, vat, total;
    printf("Enter Customer ID: ");
    scanf("%d", &id);
    printf("Enter Customer Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Units Consumed: ");
    scanf("%d", &units);
    charge = units * 6;
    vat = charge * 0.05;
    total = charge + vat;
    printf("\n----- Electricity Bill -----\n");
    printf("Customer ID     : %d\n", id);
    printf("Customer Name   : %s\n", name);
    printf("Units Consumed  : %d\n", units);
    printf("Electricity Charge: Tk %.2f\n", charge);
    printf("VAT (5%%)        : Tk %.2f\n", vat);
    printf("Final Bill      : Tk %.2f\n", total);
   return 0;
}
