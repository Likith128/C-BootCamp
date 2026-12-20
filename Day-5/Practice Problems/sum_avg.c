#include <stdio.h>
void arrayStats(int *arr, int n, int *sum, float *avg) {
    *sum = 0;
    for (int i = 0; i < n; i++) {
        *sum += *(arr + i);
    }
    *avg = (float)(*sum) / n;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, sum;
    float avg;

    arrayStats(arr, n, &sum, &avg);
    printf("Sum = %d, Average = %.2f\n", sum, avg);
    return 0;
}