#include <stdio.h>

int main()
{
    int n, i, j;
    double x = 1.0 / 3.0;
    double sum, p, term, sign, exact, err;
    long long ops = 0;

    printf("Variant 19, method 1 (nested loops)\n\n");
    printf("n = ");
    scanf("%d", &n);

    sum = 0.0;
    ops++;

    sign = 1.0;
    ops++;

    ops++;
    for (i = 0; i <= n; i++)
    {
        ops += 2;

        p = 1.0;
        ops++;

        ops++;
        for (j = 1; j <= 2 * i; j++)
        {
            ops += 3;

            p = p * x;
            ops += 2;
        }
        ops += 2;

        term = sign * p;
        ops += 2;

        sum = sum + term;
        ops += 2;

        sign = -sign;
        ops += 2;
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
