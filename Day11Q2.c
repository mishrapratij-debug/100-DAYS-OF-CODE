#include <stdio.h>

int main() {
    float cost_price, selling_price, profit_loss, percentage;

    // Input cost price and selling price
    scanf("%f %f", &cost_price, &selling_price);

    if (selling_price > cost_price) {
        profit_loss = selling_price - cost_price;
        percentage = (profit_loss / cost_price) * 100;
        printf("Profit %.0f%%\n", percentage);
    } else if (selling_price < cost_price) {
        profit_loss = cost_price - selling_price;
        percentage = (profit_loss / cost_price) * 100;
        printf("Loss %.0f%%\n", percentage);
    } else {
        printf("No Profit No Loss\n");
    }

    return 0;
}
