#include <stdio.h>
#include "report.h"

// Calculate the total value of available inventory
float calculateInventoryValue(Product products[], int count)
{
    float total = 0;
    int i;

    // Calculate value of each product
    for (i = 0; i < count; i++)
    {
        total += products[i].price * products[i].quantity;
    }

    return total;
}

// Display the complete inventory report
void displayInventoryReport(Product products[], int count)
{
    int i;

    // Check whether inventory is empty
    if (count == 0)
    {
        printf("\nNo products available for report.\n");
        return;
    }

    // Display inventory report heading
    printf("\n========== INVENTORY REPORT ==========\n");

    // Display each product's inventory value
    for (i = 0; i < count; i++)
    {
        printf("\nProduct ID: %d\n", products[i].id);
        printf("Product Name: %s\n", products[i].name);
        printf("Price: %.2f\n", products[i].price);
        printf("Quantity: %d\n", products[i].quantity);
        printf("Stock Value: %.2f\n",
               products[i].price * products[i].quantity);
    }

    // Display total inventory value
    printf("\nTotal Inventory Value: %.2f\n",
           calculateInventoryValue(products, count));

    printf("======================================\n");
}