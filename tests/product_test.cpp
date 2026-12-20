#include <gtest/gtest.h>

extern "C"
{
    #include "product.h"
    #include "stock.h"
    #include "report.h"
}

// Test whether a valid product can be added
TEST(ProductTest, AddValidProduct)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {101, "Soap", "Grocery", 50.0f, 100, 10};

    ProductStatus result = addProduct(products, &count, &p);

    EXPECT_EQ(result, PRODUCT_SUCCESS);
    EXPECT_EQ(count, 1);
    EXPECT_EQ(products[0].id, 101);
}

// Test whether duplicate product IDs are rejected
TEST(ProductTest, RejectDuplicateProduct)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {101, "Soap", "Grocery", 50.0f, 100, 10};

    addProduct(products, &count, &p);

    ProductStatus result = addProduct(products, &count, &p);

    EXPECT_EQ(result, PRODUCT_DUPLICATE);
    EXPECT_EQ(count, 1);
}

// Test whether negative prices are rejected
TEST(ProductTest, RejectNegativePrice)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {102, "Oil", "Grocery", -50.0f, 20, 5};

    ProductStatus result = addProduct(products, &count, &p);

    EXPECT_EQ(result, PRODUCT_INVALID);
    EXPECT_EQ(count, 0);
}

// Test whether a product can be searched using its ID
TEST(ProductTest, SearchExistingProduct)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    // Create and add a sample product
    Product p = {103, "Rice", "Grocery", 60.0f, 50, 5};

    addProduct(products, &count, &p);

    // Search for the product using its ID
    Product *result = findProductById(products, count, 103);

    // Verify that the correct product is found
    ASSERT_NE(result, nullptr);
    EXPECT_EQ(result->id, 103);
    EXPECT_STREQ(result->name, "Rice");
}

// Test whether an existing product can be updated
TEST(ProductTest, UpdateExistingProduct)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    // Add an initial product
    Product p = {104, "Soap", "Grocery", 50.0f, 100, 10};
    addProduct(products, &count, &p);

    // Prepare updated product details
    Product updated = {104, "Premium Soap", "Grocery", 70.0f, 80, 10};

    // Update the product
    ProductStatus result = updateProduct(
        products, count, 104, &updated
    );

    // Verify the updated information
    EXPECT_EQ(result, PRODUCT_SUCCESS);
    EXPECT_STREQ(products[0].name, "Premium Soap");
    EXPECT_FLOAT_EQ(products[0].price, 70.0f);
}

// Test whether a product can be deleted
TEST(ProductTest, DeleteExistingProduct)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {105, "Milk", "Dairy", 30.0f, 20, 5};
    addProduct(products, &count, &p);

    ProductStatus result = deleteProduct(products, &count, 105);

    EXPECT_EQ(result, PRODUCT_SUCCESS);
    EXPECT_EQ(count, 0);
}

// Test whether adding stock increases quantity
TEST(ProductTest, AddStockSuccessfully)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {106, "Rice", "Grocery", 60.0f, 50, 5};
    addProduct(products, &count, &p);

    ProductStatus result = addStock(products, count, 106, 20);

    EXPECT_EQ(result, PRODUCT_SUCCESS);
    EXPECT_EQ(products[0].quantity, 70);
}

// Test whether a sale reduces stock quantity
TEST(ProductTest, RecordSaleSuccessfully)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {107, "Oil", "Grocery", 100.0f, 50, 5};
    addProduct(products, &count, &p);

    ProductStatus result = recordSale(products, count, 107, 10);

    EXPECT_EQ(result, PRODUCT_SUCCESS);
    EXPECT_EQ(products[0].quantity, 40);
}

// Test whether selling more than available stock is rejected
TEST(ProductTest, RejectSaleBeyondStock)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p = {108, "Sugar", "Grocery", 45.0f, 10, 2};
    addProduct(products, &count, &p);

    ProductStatus result = recordSale(products, count, 108, 20);

    EXPECT_EQ(result, PRODUCT_INVALID);
    EXPECT_EQ(products[0].quantity, 10);
}

// Test whether inventory value is calculated correctly
TEST(ProductTest, CalculateInventoryValue)
{
    Product products[MAX_PRODUCTS];
    int count = 0;

    Product p1 = {109, "Soap", "Grocery", 50.0f, 10, 2};
    Product p2 = {110, "Oil", "Grocery", 100.0f, 5, 1};

    addProduct(products, &count, &p1);
    addProduct(products, &count, &p2);

    float expectedValue = (50.0f * 10) + (100.0f * 5);

    float actualValue = calculateInventoryValue(products, count);

    EXPECT_FLOAT_EQ(actualValue, expectedValue);
}