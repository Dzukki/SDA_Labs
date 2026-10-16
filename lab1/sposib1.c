#include <stdio.h>

int main() {
    double x;
    double y = 0.0;
    int defined = 0;

    printf("Enter x value: ");
    if (scanf("%lf", &x) == 1) {
        if (x <= 0) {
            y = -x * x - 12;
            defined = 1;
        } else {
            if (x > 2) {
                if (x <= 12) {
                    y = -9 * x * x * x + 5 * x * x;
                    defined = 1;
                } else {
                    if (x > 22) {
                        if (x < 32) {
                            y = -9 * x * x * x + 5 * x * x;
                            defined = 1;
                        }
                    }
                }
            }
        }

        if (defined == 1) {
            printf("y(%.2lf) = %.4lf\n", x, y);
        } else {
            printf("Function y(x) is undefined for x = %.2lf\n", x);
        }
    }

    return 0;
}