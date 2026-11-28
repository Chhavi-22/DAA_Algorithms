#include <stdio.h>
int main() {
    int n, i, j;
    int start[100], finish[100];
    int temp, lastFinish;
    printf("Enter number of activities: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        printf("Enter start and finish time of activity %d: ", i + 1);
        scanf("%d %d", &start[i], &finish[i]);
    }
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(finish[i] > finish[j]) {
                temp = finish[i];
                finish[i] = finish[j];
                finish[j] = temp;
                temp = start[i];
                start[i] = start[j];
                start[j] = temp;
            }
        }
    }
    printf("Selected activities: ");
    printf("A1 ");
    lastFinish = finish[0];
    for(i = 1; i < n; i++) {
        if(start[i] >= lastFinish) {
            printf("A%d ", i + 1);
            lastFinish = finish[i];
        }
    }
    return 0;
}


