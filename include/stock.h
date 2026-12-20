#ifndef STOCK_H
#define STOCK_H

#include "product.h"

// Increase the stock quantity of a product
ProductStatus addStock(Product products[], int count, int id, int quantity);

// Reduce stock quantity when a product is sold
ProductStatus recordSale(Product products[], int count, int id, int quantity);

#endif