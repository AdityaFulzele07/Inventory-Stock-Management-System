#include <stddef.h>
#include "stock.h"

// Increase the stock quantity of an existing product
ProductStatus addStock(Product products[], int count, int id, int quantity)
{
    Product *product;

    // Validate the input quantity and product ID
    if (quantity <= 0 || id <= 0)
    {
        return PRODUCT_INVALID;
    }

    // Search for the product using its ID
    product = findProductById(products, count, id);

    if (product == NULL)
    {
        return PRODUCT_NOT_FOUND;
    }

    // Prevent quantity from exceeding the allowed limit
    if (quantity > 999999 - product->quantity)
    {
        return PRODUCT_INVALID;
    }

    // Increase the available stock
    product->quantity += quantity;

    return PRODUCT_SUCCESS;
}

// Reduce stock quantity when a product is sold
ProductStatus recordSale(Product products[], int count, int id, int quantity)
{
    Product *product;

    // Validate the sale quantity and product ID
    if (quantity <= 0 || id <= 0)
    {
        return PRODUCT_INVALID;
    }

    // Search for the product using its ID
    product = findProductById(products, count, id);

    if (product == NULL)
    {
        return PRODUCT_NOT_FOUND;
    }

    // Check whether sufficient stock is available
    if (quantity > product->quantity)
    {
        return PRODUCT_INVALID;
    }

    // Reduce stock after a successful sale
    product->quantity -= quantity;

    return PRODUCT_SUCCESS;
}