
#include <stdio.h>

int main()
{
    int n, k, i;
    int failures = 0;
    double ph, turbidity;

    printf("Enter number of records: ");
    scanf("%d", &n);

    printf("Enter policy change index: ");
    scanf("%d", &k);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter pH and turbidity: ");
        scanf("%lf %lf", &ph, &turbidity);

        if (i < k)
        {
            if (ph == -1) ph = 0;
            if (turbidity == -1) turbidity = 0;
        }
        else
        {
            if (ph == -1 || turbidity == -1)
            {
                printf("Record %d: MISSING\n", i);
                continue;
            }
        }

        if (ph < 6.5 || ph > 8.5 || turbidity > 5)
        {
            printf("Record %d: HAZARD\n", i);
            failures++;
        }
        else if (ph < 7 || turbidity > 3)
        {
            printf("Record %d: CAUTION\n", i);
        }
        else
        {
            printf("Record %d: NORMAL\n", i);
        }
    }

    printf("\nTotal failures = %d\n", failures);

    return 0;
}
