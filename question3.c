
#include <stdio.h>

int main()
{
    int a[8][8];
    int code[8], rank[8];
    int n, d, i, j, count;
    double sum, avg[8], temp;
    int t;

    printf("Enter number of plants and days: ");
    scanf("%d %d", &n, &d);

    for (i = 0; i < n; i++)
    {
        printf("Enter plant code: ");
        scanf("%d", &code[i]);

        sum = 0;
        count = 0;

        printf("Enter readings:\n");

        for (j = 0; j < d; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] != -1)
            {
                sum += a[i][j];
                count++;
            }
        }

        if (count == 0)
        {
            avg[i] = -1;
            printf("Plant %d has no valid readings\n",
                   code[i]);
        }
        else
        {
            avg[i] = sum / count;
        }
    }

    int m = 0;

    for (i = 0; i < n; i++)
    {
        if (avg[i] != -1)
            rank[m++] = i;
    }

    for (i = 0; i < m - 1; i++)
    {
        for (j = i + 1; j < m; j++)
        {
            int x = rank[i];
            int y = rank[j];

            if (avg[x] < avg[y] ||
               (avg[x] == avg[y] &&
                code[x] > code[y]))
            {
                t = rank[i];
                rank[i] = rank[j];
                rank[j] = t;
            }
        }
    }

    printf("\nTop three plants:\n");

    for (i = 0; i < m && i < 3; i++)
    {
        int x = rank[i];

        printf("Rank %d: Plant %d Average = %.2lf\n",
               i + 1, code[x], avg[x]);
    }

    return 0;
}
