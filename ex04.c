#include <stdio.h>
int checkBalance(int balance, int amount)
{
    return balance >= amount;
}
int validateWithdrawal(int amount)
{
    return amount > 0 && amount % 500 == 0;
}
int withdrawMoney(int balance, int amount)
{
    return balance - amount;
}
void displayTransaction(int status, int amount, int balance)
{
    if (status)
    {printf("\nTransaction Status: Successful\n");
        printf("Amount Withdrawn: Tk %d\n", amount);
        printf("Remaining Balance: Tk %d\n", balance);}
    else
    {printf("\nTransaction Status: Failed\n");
        printf("Remaining Balance: Tk %d\n", balance);
    }
}
int main(){
    int balance, amount, status = 0;
    printf("Enter account balance: ");
   scanf("%d", &balance);
    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);
    if (validateWithdrawal(amount) && checkBalance(balance, amount))
    {
        balance = withdrawMoney(balance, amount);
        status = 1;
    }
    displayTransaction(status, amount, balance);
    return 0;
}
