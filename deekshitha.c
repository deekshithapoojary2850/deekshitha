#include <stdio.h>

int main()
{
    float inr;
    
    // Conversion rates (approximate)
    float usd = 0.012;
    float eur = 0.011;
    float gbp = 0.0095;

    printf("Enter amount in Indian Rupees (INR): ");
    scanf("%f", &inr);

    printf("\nCurrency Conversion:\n");
    printf("USD = %.2f\n", inr * usd);
    printf("EUR = %.2f\n", inr * eur);
    printf("GBP = %.2f\n", inr * gbp);

    return 0;
}
