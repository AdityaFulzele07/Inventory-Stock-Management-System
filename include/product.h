#ifndef PRODUCT_H
#define PRODUCT_H

#define MAX_PRODUCTS 100
#define NAME_LENGTH 50
#define CATEGORY_LENGTH 30

typedef struct
{
    int id;
    char name[NAME_LENGTH];
    char category[CATEGORY_LENGTH];
    float price;
    int quantity;
    int min_stock;
} Product;

typedef enum
{
    PRODUCT_SUCCESS,
    PRODUCT_INVALID,
    PRODUCT_DUPLICATE,
    PRODUCT_NOT_FOUND,
    PRODUCT_FULL
} ProductStatus;

/* Product management functions */

ProductStatus addProduct(
    Product products[],
    int *count,
    const Product *newProduct
);

Product *findProductById(
    Product products[],
    int count,
    int id
);

ProductStatus updateProduct(
    Product products[],
    int count,
    int id,
    const Product *updatedProduct
);

ProductStatus deleteProduct(
    Product products[],
    int *count,
    int id
);

// Check and display products with low stock
void checkLowStock(Product products[], int count);

// Sort products by price in ascending order
void sortProductsByPrice(Product products[], int count);

// Sort products by quantity in ascending order
void sortProductsByQuantity(Product products[], int count);

#endif