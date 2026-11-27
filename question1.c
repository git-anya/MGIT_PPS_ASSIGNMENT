
#include <stdio.h>
#include <math.h>

int main()
{
    double a, b, c, low, high;
    double d, r1, r2, chosen;
    int valid1, valid2;

    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    printf("Enter permitted interval: ");
    scanf("%lf %lf", &low, &high);

    if (a == 0 || low < 0 || low > high)
    {
        printf("Invalid input\n");
        return 0;
    }

    d = b*b - 4*a*c;

    if (d < 0)
    {
        printf("No real roots\n");
        return 0;
    }

    r1 = (-b + sqrt(d)) / (2*a);
    r2 = (-b - sqrt(d)) / (2*a);

    valid1 = (r1 >= low && r1 <= high);
    valid2 = (r2 >= low && r2 <= high);

    printf("Root 1 = %.2lf\n", r1);
    printf("Root 2 = %.2lf\n", r2);

    if (!valid1 && !valid2)
        printf("No feasible root\n");

    else if (valid1 && !valid2)
        chosen = r1;

    else if (!valid1 && valid2)
        chosen = r2;

    else
        chosen = (r1 < r2) ? r1 : r2;

    if (valid1 || valid2)
        printf("Selected dose = %.2lf\n", chosen);

    return 0;
}
