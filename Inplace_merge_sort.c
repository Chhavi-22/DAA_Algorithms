#include <stdio.h>
void merge(int a[], int low, int mid, int high) {
    int i = low;
    int j = mid + 1;
    int k, value;
    while(i <= mid && j <= high) {
        if(a[i] <= a[j]) {
            i++;
        }
        else {
            value = a[j];
            k = j;
            while(k > i) {
                a[k] = a[k - 1];
                k--;
            }
            a[i] = value;
            i++;
            mid++;
            j++;
        }
    }
}
void mergeSort(int a[], int low, int high) {
    if(low < high) {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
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
    mergeSort(a, 0, n - 1);
    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
