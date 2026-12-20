#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "product.h"

// Save product records into a file
int saveProducts(const Product products[], int count, const char *filename);

// Load product records from a file
int loadProducts(Product products[], int *count, const char *filename);

#endif