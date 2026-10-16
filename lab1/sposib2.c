#include <stdio.h>

int main() {
    double x;
    double y;

    printf("Enter x value: ");
    if (scanf("%lf", &x) == 1) {
        if (x <= 0) {
            y = -x * x - 12;
            printf("y(%.2lf) = %.4lf\n", x, y);
        } else if ((x > 2 && x <= 12) || (x > 22 && x < 32)) {
            y = -9 * x * x * x + 5 * x * x;
            printf("y(%.2lf) = %.4lf\n", x, y);
        } else {
            printf("Function y(x) is undefined for x = %.2lf\n", x);
        }
    }

    return 0;
}