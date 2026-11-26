#include <stdio.h>

int main()
{
    int n, i;
    double x = 1.0 / 3.0;
    double x2, sum, term, exact, err;
    long long ops = 0;

    printf("Variant 19, method 2 (dynamic programming)\n\n");
    printf("n = ");
    scanf("%d", &n);

    x2 = x * x;
    ops += 2;

    sum = 0.0;
    ops++;

    term = 1.0;
    ops++;

    ops++;
    for (i = 0; i <= n; i++)
    {
        ops += 2;

        sum = sum + term;
        ops += 2;

        term = -term * x2;
        ops += 3;
    }
    ops++;

    exact = 0.9;
    err = exact - sum;
    if (err < 0.0)
        err = -err;

    printf("S = %.7f\n", sum);
    printf("exact = %.7f\n", exact);
    printf("error = %.10e\n", err);
    printf("operations = %lld\n", ops);

    return 0;
}
