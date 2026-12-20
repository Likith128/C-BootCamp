#include <stdio.h>
void findMinMax(int *arr, int n, int *min, int *max) {
    *min = *arr;
    *max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) < *min) {
            *min = *(arr + i);
        }
        if (*(arr + i) > *max) {
            *max = *(arr + i);
        }
    }
}
int main() {
    int arr[] = {45, 12, 89, 3, 27};
    int n = 5, min, max;

    findMinMax(arr, n, &min, &max);
    printf("Min = %d, Max = %d\n", min, max);
    return 0;
}