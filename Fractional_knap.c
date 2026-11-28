#include <stdio.h>
int main() {
    int n, i, j;
    float weight[100], profit[100], ratio[100];
    float capacity, totalProfit = 0;
    float temp;
    printf("Enter number of items: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter weight and profit of item %d: ", i + 1);
        scanf("%f %f", &weight[i], &profit[i]);
        ratio[i] = profit[i] / weight[i];
    }
    printf("Enter knapsack capacity: ");
    scanf("%f", &capacity);
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(ratio[i] < ratio[j]) {
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;
                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;
                temp = profit[i];
                profit[i] = profit[j];
                profit[j] = temp;
            }
        }
    }
    for(i = 0; i < n; i++) {
        if(capacity >= weight[i]) {
            totalProfit += profit[i];
            capacity -= weight[i];
        }
        else {
            totalProfit += ratio[i] * capacity;
            break;
        }
    }
    printf("Maximum profit = %.2f", totalProfit);
    return 0;
}
