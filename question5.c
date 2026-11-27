
#include <stdio.h>
#include <math.h>

#define SUCCESS 0
#define INVALID_INPUT 1
#define NO_REAL_ROOT 2

int validate(double a, double b, double c)
{
    if (a == 0)
        return 0;

    return 1;
}

int calculate(double a, double b, double c,
              double *dose, int *error)
{
    double d, r1, r2, chosen;

    if (!validate(a, b, c))
        return 0;

    d = b*b - 4*a*c;

    if (d < 0)
        return 0;

    r1 = (-b + sqrt(d)) / (2*a);
    r2 = (-b - sqrt(d)) / (2*a);

    if (r1 >= 0 && r2 >= 0)
        chosen = (r1 < r2) ? r1 : r2;

    else if (r1 >= 0)
        chosen = r1;

    else if (r2 >= 0)
        chosen = r2;

    else
        return 0;

    *dose = chosen;
    *error = SUCCESS;

    return 1;
}

void report(double dose, int error)
{
    if (error == SUCCESS)
        printf("Dose = %.2lf\n", dose);
    else
        printf("Calculation failed\n");
}

int main()
{
    double dose = 0;
    int error = SUCCESS;

    if (calculate(2, -7, 3, &dose, &error))
        report(dose, error);
    else
        printf("Invalid calculation\n");

    return 0;
}
