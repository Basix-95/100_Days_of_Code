#include <stdio.h>

int main() {
    float CP, SP;

    printf("Enter Cost Price (CP): ");
    scanf("%f", &CP);
    printf("Enter Selling Price (SP): ");
    scanf("%f", &SP);

    if (SP > CP) {
        float profit = SP - CP;
        float profit_percent = (profit / CP) * 100;
        printf("Profit = %.2f\n", profit);
        printf("Profit Percentage = %.2f%%\n", profit_percent);
    }
    else if (CP > SP) {
        float loss = CP - SP;
        float loss_percent = (loss / CP) * 100;
        printf("Loss = %.2f\n", loss);
        printf("Loss Percentage = %.2f%%\n", loss_percent);
    }
    else {
        printf("No Profit, No Loss\n");
    }

    return 0;
}
