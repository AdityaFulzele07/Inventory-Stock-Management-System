
#include <stdio.h>
#include <string.h>
#include "product.h"
#include "file_handler.h"
#include "stock.h"
#include "report.h"
#include "input.h"


// Function to display all available products
void displayProducts(Product products[], int count)
{
    int i;

    // Check whether the inventory is empty
    if (count == 0)
    {
        printf("\nNo products available.\n");
        return;
    }

    // Display product table headings
    printf("\n%-8s %-20s %-15s %-10s %-10s\n",
           "ID", "Name", "Category", "Price", "Quantity");

    printf("----------------------------------------------------------------\n");

    // Display each product stored in the array
    for (i = 0; i < count; i++)
    {
        printf("%-8d %-20s %-15s %-10.2f %-10d\n",
               products[i].id,
               products[i].name,
               products[i].category,
               products[i].price,
               products[i].quantity);
    }
}

// Main function where program execution begins
int main(void)
{
    // Declare an array to store product records
    Product products[MAX_PRODUCTS];

    // Variable to store new or updated product details
    Product newProduct;

    // Pointer to access a searched product
    Product *foundProduct;

    // Initialise product count and other variables
    int count = 0;
    int choice;
    int id;
    ProductStatus status;

    // Load previously saved products
    if (!loadProducts(products, &count, "data/products.txt"))
{
    printf("\nNo previous product records found.\n");
}
else
{
    printf("\nProduct records loaded successfully!\n");
}

    // Repeat the menu until the user chooses Exit
    do
    {
        // Display the main application menu
        printf("\n====================================\n");
        printf("     INVENTORY MANAGEMENT SYSTEM\n");
        printf("====================================\n");

        printf("1. Add Product\n");
        printf("2. View Products\n");
        printf("3. Search Product\n");
        printf("4. Update Product\n");
        printf("5. Delete Product\n");
        printf("6. Add Stock\n");
        printf("7. Record Sale\n");
        printf("8. Check Low Stock\n");
        printf("9. Display Inventory Report\n");
        printf("10. Sort Products by Price\n");
        printf("11. Sort Products by Quantity\n");
        printf("0. Exit\n");
        

        // Read menu choice safely
        if (!readInteger("Enter your choice: ", &choice))
        {
            printf("Invalid menu input! Enter a number.\n");
            continue;
        }

        // Execute the operation according to user choice
        switch (choice)
        {
            case 1:

                // Accept new product information safely
                if (!readInteger("\nEnter Product ID: ", &newProduct.id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                if (!readString("Enter Product Name: ",
                                newProduct.name, NAME_LENGTH))
                {
                    printf("Invalid product name!\n");
                    break;
                }

                if (!readString("Enter Category: ",
                                newProduct.category, CATEGORY_LENGTH))
                {
                    printf("Invalid category!\n");
                    break;
                }

                if (!readFloat("Enter Price: ", &newProduct.price))
                {
                    printf("Invalid price!\n");
                    break;
                }

                if (!readInteger("Enter Quantity: ", &newProduct.quantity))
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                if (!readInteger("Enter Minimum Stock: ", &newProduct.min_stock))
                {
                    printf("Invalid minimum stock!\n");
                    break;
                }

                // Add the validated product to inventory
                status = addProduct(products, &count, &newProduct);

                if (status == PRODUCT_SUCCESS)
                    printf("\nProduct added successfully!\n");
                else if (status == PRODUCT_DUPLICATE)
                    printf("\nProduct ID already exists!\n");
                else if (status == PRODUCT_FULL)
                    printf("\nInventory is full!\n");
                else
                    printf("\nInvalid product information!\n");

                break;

            case 2:

                // Display all stored products
                displayProducts(products, count);
                break;

            case 3:

                // Accept product ID safely
                if (!readInteger("\nEnter Product ID to search: ", &id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                // Search for the product using its ID
                foundProduct = findProductById(products, count, id);

                // Display product details if found
                if (foundProduct != NULL)
                {
                    printf("\nProduct Found!\n");
                    printf("ID: %d\n", foundProduct->id);
                    printf("Name: %s\n", foundProduct->name);
                    printf("Category: %s\n", foundProduct->category);
                    printf("Price: %.2f\n", foundProduct->price);
                    printf("Quantity: %d\n", foundProduct->quantity);
                }
                else
                {
                    printf("\nProduct not found!\n");
                }

                break;

            case 4:

                // Accept the product ID safely
                if (!readInteger("\nEnter Product ID to update: ", &id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                // Accept updated product details
                if (!readString("Enter New Product Name: ",
                                newProduct.name, NAME_LENGTH))
                {
                    printf("Invalid product name!\n");
                    break;
                }

                if (!readString("Enter New Category: ",
                                newProduct.category, CATEGORY_LENGTH))
                {
                    printf("Invalid category!\n");
                    break;
                }

                if (!readFloat("Enter New Price: ", &newProduct.price))
                {
                    printf("Invalid price!\n");
                    break;
                }

                if (!readInteger("Enter New Quantity: ", &newProduct.quantity))
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                if (!readInteger("Enter New Minimum Stock: ", &newProduct.min_stock))
                {
                    printf("Invalid minimum stock!\n");
                    break;
                }

                // Keep the original product ID unchanged
                newProduct.id = id;

                // Update the existing product
                status = updateProduct(products, count, id, &newProduct);

                if (status == PRODUCT_SUCCESS)
                    printf("\nProduct updated successfully!\n");
                else
                    printf("\nProduct update failed!\n");

                break;
        
            case 5:

                // Accept product ID safely
                if (!readInteger("\nEnter Product ID to delete: ", &id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                // Delete the selected product
                status = deleteProduct(products, &count, id);

                if (status == PRODUCT_SUCCESS)
                    printf("\nProduct deleted successfully!\n");
                else
                    printf("\nProduct deletion failed!\n");

                break;

            case 6:

                // Accept product ID safely
                if (!readInteger("\nEnter Product ID: ", &id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                // Accept additional stock quantity
                if (!readInteger("Enter quantity to add: ", &newProduct.quantity))
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                // Increase the stock quantity
                status = addStock(products, count, id, newProduct.quantity);

                if (status == PRODUCT_SUCCESS)
                    printf("\nStock added successfully!\n");
                else
                    printf("\nUnable to add stock!\n");

                break;

            case 7:

                // Accept product ID safely
                if (!readInteger("\nEnter Product ID: ", &id))
                {
                    printf("Invalid product ID!\n");
                    break;
                }

                // Accept sold quantity safely
                if (!readInteger("Enter quantity sold: ", &newProduct.quantity))
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                // Reduce stock after a successful sale
                status = recordSale(products, count, id, newProduct.quantity);

                if (status == PRODUCT_SUCCESS)
                    printf("\nSale recorded successfully!\n");
                else
                    printf("\nUnable to record sale!\n");

                break;

            case 8:

                // Check products that need restocking
                checkLowStock(products, count);

                break;

            case 9:

                // Generate and display inventory report
                displayInventoryReport(products, count);

                break;

            case 10:

                // Sort products by price
                sortProductsByPrice(products, count);

                printf("\nProducts sorted by price successfully!\n");

                // Display sorted products
                displayProducts(products, count);

                break;

             case 11:

                // Sort products by quantity
                sortProductsByQuantity(products, count);

                printf("\nProducts sorted by quantity successfully!\n");

                // Display sorted products
                displayProducts(products, count);

                break;

            case 0:

                // Save product records before exiting
                if (saveProducts(products, count, "data/products.txt"))
                {
                printf("\nProduct records saved successfully!\n");
                }
                else
                {
                printf("\nError saving product records!\n");
                }

                printf("\nExiting Inventory Management System...\n");
                break;

            default:

                // Handle unsupported menu choices
                printf("\nInvalid menu choice!\n");
        }

    } while (choice != 0);

    // End the program successfully
    return 0;
}
