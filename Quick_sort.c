
#include <stdio.h>

int partition(int a[], int low, int high) {
    int pivot = a[low];
    int p = low + 1;
    int q = high;
    int temp;

    while(p <= q) {

        while(p <= high && a[p] <= pivot) {
            p++;
        }

        while(q > low && a[q] > pivot) {
            q--;
        }

        if(p < q) {
            temp = a[p];
            a[p] = a[q];
            a[q] = temp;
        }
        else {
            break;
        }
    }

    temp = a[low];
    a[low] = a[q];
    a[q] = temp;

    return q;
}

void quickSort(int a[], int low, int high) {
    if(low < high) {
        int p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

