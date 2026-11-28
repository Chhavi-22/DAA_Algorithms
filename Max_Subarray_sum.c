#include <stdio.h>
int max(int a, int b) {
    return (a > b) ? a : b;
}
int maxCrossingSum(int a[], int low, int mid, int high) {
    int sum = 0;
    int leftSum = -1000000000;
    int rightSum = -1000000000;
    int i;
    for(i = mid; i >= low; i--) {
        sum += a[i];
        if(sum > leftSum) {
            leftSum = sum;
        }
    }
    sum = 0;
    for(i = mid + 1; i <= high; i++) {
        sum += a[i];
        if(sum > rightSum) {
            rightSum = sum;
        }
    }
    return leftSum + rightSum;
}
int maxSubarraySum(int a[], int low, int high) {
    if(low == high) {
        return a[low];
    }
    int mid = (low + high) / 2;
    int left = maxSubarraySum(a, low, mid);
    int right = maxSubarraySum(a, mid + 1, high);
    int cross = maxCrossingSum(a, low, mid, high);
    return max(left, max(right, cross));
}
int main() {
    int a[100], n, i, result;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    result = maxSubarraySum(a, 0, n - 1);
    printf("Maximum subarray sum = %d", result);
    return 0;
}
