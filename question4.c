
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void normalize(char src[], char dest[])
{
    int i = 0, j = 0;
    int space = 0;

    while (src[i] == ' ' || src[i] == '\t')
        i++;

    while (src[i] != '\0')
    {
        if (isspace((unsigned char)src[i]))
        {
            space = (j > 0);
        }
        else
        {
            if (space)
                dest[j++] = ' ';

            dest[j++] = src[i];
            space = 0;
        }

        i++;
    }

    dest[j] = '\0';
}

int main()
{
    char original[32];
    char normalized[32];
    char status[32];
    char display[32];

    printf("Enter station label: ");
    fgets(original, sizeof(original), stdin);

    original[strcspn(original, "\n")] = '\0';

    normalize(original, normalized);

    printf("Enter status: ");
    fgets(status, sizeof(status), stdin);

    status[strcspn(status, "\n")] = '\0';

    snprintf(display, sizeof(display),
             "%s / %s", normalized, status);

    printf("Original: %s\n", original);
    printf("Normalized: %s\n", normalized);
    printf("Display: %s\n", display);

    return 0;
}
