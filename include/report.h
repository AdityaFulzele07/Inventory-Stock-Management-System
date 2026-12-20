#ifndef REPORT_H
#define REPORT_H

#include "product.h"

// Calculate the total value of inventory
float calculateInventoryValue(Product products[], int count);

// Display the inventory report
void displayInventoryReport(Product products[], int count);

#endif