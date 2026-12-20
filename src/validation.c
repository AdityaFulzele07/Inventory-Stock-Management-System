#include <math.h>
#include "validation.h"

// Check whether an integer is within the allowed range
int isValidInteger(int value, int minimum, int maximum)
{
    if (value < minimum || value > maximum)
    {
        return 0;  // Invalid value
    }

    return 1;  // Valid value
}

// Check whether the product price is valid
int isValidPrice(float price)
{
    if (!isfinite(price) || price < 0)
    {
        return 0;  // Invalid price
    }

    return 1;  // Valid price
}