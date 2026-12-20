#include <stdio.h>
#include "file_handler.h"

// Save all product records into a text file
int saveProducts(const Product products[], int count, const char *filename)
{
    FILE *file;
    int i;

    // Open file in write mode
    file = fopen(filename, "w");

    if (file == NULL)
    {
        return 0;
    }

    // Write each product into the file
    for (i = 0; i < count; i++)
    {
        fprintf(file, "%d|%s|%s|%.2f|%d|%d\n",
                products[i].id,
                products[i].name,
                products[i].category,
                products[i].price,
                products[i].quantity,
                products[i].min_stock);
    }

    // Close the file after saving
    fclose(file);

    return 1;
}

// Load product records from a text file
int loadProducts(Product products[], int *count, const char *filename)
{
    FILE *file;
    Product temp;
    int loaded = 0;

    // Check input pointers
    if (products == NULL || count == NULL || filename == NULL)
    {
        return 0;
    }

    // Open file in read mode
    file = fopen(filename, "r");

    if (file == NULL)
    {
        return 0;
    }

    // Read product records one by one
    while (loaded < MAX_PRODUCTS &&
           fscanf(file, "%d|%49[^|]|%29[^|]|%f|%d|%d",
                  &temp.id,
                  temp.name,
                  temp.category,
                  &temp.price,
                  &temp.quantity,
                  &temp.min_stock) == 6)
    {
        // Store only valid product records
        if (temp.id > 0 && temp.price >= 0 &&
            temp.quantity >= 0 && temp.min_stock >= 0 &&
            temp.name[0] != '\0' && temp.category[0] != '\0')
        {
            products[loaded] = temp;
            loaded++;
        }
    }

    // Close the file after loading
    fclose(file);

    *count = loaded;

    return 1;
}