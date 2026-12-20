#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <limits.h>
#include <math.h>
#include "input.h"

// Read an integer safely from the user
int readInteger(const char *message, int *value)
{
    char buffer[100];
    char *end;

    printf("%s", message);

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    errno = 0;
    long number = strtol(buffer, &end, 10);

    if (end == buffer || errno == ERANGE ||
        number < INT_MIN || number > INT_MAX)
        return 0;

    while (*end == ' ' || *end == '\t')
        end++;

    if (*end != '\n' && *end != '\0')
        return 0;

    *value = (int)number;
    return 1;
}

// Read a price safely from the user
int readFloat(const char *message, float *value)
{
    char buffer[100];
    char *end;

    printf("%s", message);

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    errno = 0;
    float number = strtof(buffer, &end);

    if (end == buffer || errno == ERANGE || !isfinite(number))
        return 0;

    while (*end == ' ' || *end == '\t')
        end++;

    if (*end != '\n' && *end != '\0')
        return 0;

    *value = number;
    return 1;
}

// Read text safely from the user
int readString(const char *message, char *value, int size)
{
    size_t length;

    printf("%s", message);

    if (value == NULL || size <= 1)
        return 0;

    if (fgets(value, size, stdin) == NULL)
        return 0;

    length = strlen(value);

    if (length > 0 && value[length - 1] == '\n')
    {
        value[length - 1] = '\0';
        return 1;
    }

    // Reject text that is longer than the available buffer
    if (!feof(stdin))
    {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
        }
        return 0;
    }

    return 1;
}