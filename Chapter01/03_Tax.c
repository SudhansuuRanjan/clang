#include <stdio.h>

int main()
{
    double income, tax;

    printf("Enter your income (in ₹): ");
    scanf("%lf", &income);

    if (income > 250000)
    {
        double amount = (income < 500000 ? income : 500000) - 250000;
        tax += amount * 0.05;
    }

    if (income > 500000)
    {
        double amount = (income < 1000000 ? income : 1000000) - 500000;
        tax += amount * 0.20;
    }

    if (income > 1000000)
    {
        double amount = income - 1000000;
        tax += amount * 0.30;
    }
    printf("Your tax is: ₹%.2f\n", tax);

    return 0;
}