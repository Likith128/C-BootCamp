#include <stdio.h>

int main() {
    int t;
    double basic, hra, da, gross;
    scanf("%d", &t);
    while (t--) {
        scanf("%lf", &basic);
        if (basic < 1500) {
            hra = 0.10 * basic;
            da = 0.90 * basic;
        } else {
            hra = 500;
            da = 0.98 * basic;
        }
        gross = basic + hra + da;
        printf("%.2lf\n", gross);
    }
    return 0;
}