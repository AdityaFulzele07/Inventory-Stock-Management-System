
#include <stdio.h>
#include <string.h>
#include "product.h"
#include "validation.h"

// Validate all product information
static int isValidProduct(const Product *product)
{
    if (product == NULL)
    {
        return 0;
    }

    if (!isValidInteger(product->id, 1, 999999) ||
        product->name[0] == '\0' ||
        product->category[0] == '\0' ||
        !isValidPrice(product->price) ||
        !isValidInteger(product->quantity, 0, 999999) ||
        !isValidInteger(product->min_stock, 0, 999999))
    {
        return 0;
    }

    return 1;
}

/* Add a new product */
ProductStatus addProduct(
    Product products[],
    int *count,
    const Product *newProduct)
{
    int i;

//Checking invalid pointers

    if (products == NULL || count == NULL ||
        newProduct == NULL || *count < 0)
    {
        return PRODUCT_INVALID;
    }

    //Validating product information

    if (!isValidProduct(newProduct))
    {
        return PRODUCT_INVALID;
    }

    //Checking maximum capacity

    if (*count >= MAX_PRODUCTS)
    {
        return PRODUCT_FULL;
    }

    //Checking duplicate product IDs

    for (i = 0; i < *count; i++)
    {
        if (products[i].id == newProduct->id)
        {
            return PRODUCT_DUPLICATE;
        }
    }

    //Adding the product

    products[*count] = *newProduct;
    (*count)++;

    return PRODUCT_SUCCESS;
}

/* Search for a product using its ID */
Product *findProductById(
    Product products[],
    int count,
    int id)
{
    int i;

    //Checking invalid input

    if (products == NULL || count < 0 ||
        count > MAX_PRODUCTS || id <= 0)
    {
        return NULL;
    }

    //Searching using a for loop

    for (i = 0; i < count; i++)
    {
        if (products[i].id == id)
        {
            return &products[i];
        }
    }

    return NULL;
}

/* Update an existing product */
ProductStatus updateProduct(
    Product products[],
    int count,
    int id,
    const Product *updatedProduct)
{
    Product *existingProduct;

    //Checking invalid input

    if (products == NULL || count < 0 ||
        count > MAX_PRODUCTS || id <= 0)
    {
        return PRODUCT_INVALID;
    }

    if (!isValidProduct(updatedProduct) ||
        updatedProduct->id != id)
    {
        return PRODUCT_INVALID;
    }

    //Finding the existing product

    existingProduct = findProductById(products, count, id);

    //Checking whether the product exists

    if (existingProduct == NULL)
    {
        return PRODUCT_NOT_FOUND;
    }

    *existingProduct = *updatedProduct;

    return PRODUCT_SUCCESS;
}

/* Delete an existing product */
ProductStatus deleteProduct(
    Product products[],
    int *count,
    int id)
{
    int i;
    int index = -1;

    //Checking invalid input

    if (products == NULL || count == NULL ||
        *count < 0 || *count > MAX_PRODUCTS || id <= 0)
    {
        return PRODUCT_INVALID;
    }

    //Searching for the product

    for (i = 0; i < *count; i++)
    {
        if (products[i].id == id)
        {
            index = i;
            break;
        }
    }

    //Checking whether the product exists

    if (index == -1)
    {
        return PRODUCT_NOT_FOUND;
    }

    //Shifting product records

    for (i = index; i < *count - 1; i++)
    {
        products[i] = products[i + 1];
    }

    (*count)--;

    return PRODUCT_SUCCESS;
}

// Check and display products with low stock
void checkLowStock(Product products[], int count)
{
    int i;
    int found = 0;

    // Check every product in the inventory
    for (i = 0; i < count; i++)
    {
        // Compare available stock with minimum stock
        if (products[i].quantity <= products[i].min_stock)
        {
            printf("\nLOW STOCK WARNING!\n");
            printf("Product ID: %d\n", products[i].id);
            printf("Product Name: %s\n", products[i].name);
            printf("Available Quantity: %d\n", products[i].quantity);
            printf("Minimum Stock: %d\n", products[i].min_stock);

            found = 1;
        }
    }

    // Display message when all products have sufficient stock
    if (!found)
    {
        printf("\nAll products have sufficient stock.\n");
    }
}

// Sort products by price from lowest to highest
void sortProductsByPrice(Product products[], int count)
{
    int i, j;
    Product temp;

    // Compare product prices and swap when needed
    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - i - 1; j++)
        {
            if (products[j].price > products[j + 1].price)
            {
                temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }
}

// Sort products by quantity from lowest to highest
void sortProductsByQuantity(Product products[], int count)
{
    int i, j;
    Product temp;

    // Compare quantities and swap when needed
    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - i - 1; j++)
        {
            if (products[j].quantity > products[j + 1].quantity)
            {
                temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }
}
