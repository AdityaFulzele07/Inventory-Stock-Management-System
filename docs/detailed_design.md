# DETAILED SOFTWARE DESIGN

## Inventory and Stock Management System for a Small Retail Shop

### 1. Introduction

The Inventory and Stock Management System is a terminal-based application developed using the C programming language. It manages product details, stock quantities and sales records for a small retail shop.

The application uses modular programming, structures, functions, file handling and input validation to provide an organised inventory management solution.

### 2. System Architecture

The application follows a modular architecture in which each module performs a specific task.

**Architecture Flow:**

User
↓
Main Menu (main.c)
↓
Input Module (input.c)
↓
Product / Stock / Report Modules
↓
Validation Module
↓
File Handling Module
↓
Product Data File (products.txt)

### 3. Module Description

| Module | Description |
|---|---|
| main.c | Controls the application and displays the main menu |
| product.c | Handles adding, searching, updating and deleting products |
| stock.c | Handles stock addition and sales recording |
| validation.c | Validates product information and input values |
| input.c | Accepts user input |
| file_handler.c | Saves and loads product records |
| report.c | Performs inventory calculations and generates reports |

### 4. Data Design

The system uses a structure named `Product` to store product information.

**Product Structure:**

| Field | Data Type | Description |
|---|---|---|
| id | int | Unique product ID |
| name | char array | Product name |
| category | char array | Product category |
| price | float | Product price |
| quantity | int | Available stock |
| min_stock | int | Minimum stock level |

**Constants:**

- `MAX_PRODUCTS = 100`
- `NAME_LENGTH = 50`
- `CATEGORY_LENGTH = 30`

**Product Status Enumeration:**

The `ProductStatus` enumeration represents the result of product operations.

- `PRODUCT_SUCCESS`
- `PRODUCT_INVALID`
- `PRODUCT_DUPLICATE`
- `PRODUCT_NOT_FOUND`
- `PRODUCT_FULL`

### 5. Function Specifications

| Function | Purpose |
|---|---|
| addProduct() | Adds a new product |
| findProductById() | Searches for a product using its ID |
| updateProduct() | Updates an existing product |
| deleteProduct() | Deletes a product |
| addStock() | Increases product stock |
| recordSale() | Decreases stock after a sale |
| calculateInventoryValue() | Calculates the total inventory value |
| displayProducts() | Displays available product records |

### 6. Input Validation Strategy

Input validation ensures that the application receives acceptable product information.

The system checks:

- Product ID must be positive.
- Product name must not be empty.
- Product category must not be empty.
- Product price must not be negative.
- Product quantity must not be negative.
- Minimum stock must not be negative.
- Duplicate product IDs are not allowed.
- Stock addition quantity must be positive.
- Sales quantity must be positive.
- Sales exceeding available stock are rejected.

### 7. File Handling Design

The application uses file handling to maintain product records even after the program is closed.

**Data File:** `data/products.txt`

The file handling module is responsible for:

1. Opening the product data file.
2. Reading saved product information.
3. Loading product records into memory.
4. Writing updated product records to the file.
5. Handling file-opening and file-writing errors.

### 8. Error Handling Strategy

The system handles errors such as:

- Invalid product information.
- Duplicate product IDs.
- Product not found.
- Inventory capacity reached.
- Invalid stock quantity.
- Sales quantity greater than available stock.
- File-opening or file-writing failures.
- Invalid menu input.

Status codes are used to communicate the results of product operations to the main application.

### 9. Application Flow

1. Start the application.
2. Load previously saved product records.
3. Display the main menu.
4. Accept the user's choice.
5. Call the appropriate module.
6. Validate the supplied information.
7. Perform the selected operation.
8. Save updated records when required.
9. Display the operation result.
10. Repeat the menu until the user selects Exit.

### 10. Unit Testing Plan

Google Test is used to perform unit testing on important application functions.

The project contains 10 test cases:

| No. | Test Case | Expected Result |
|---|---|---|
| 1 | Add valid product | Success |
| 2 | Add duplicate product | Rejected |
| 3 | Add product with negative price | Rejected |
| 4 | Search existing product | Product found |
| 5 | Update existing product | Updated successfully |
| 6 | Delete existing product | Deleted successfully |
| 7 | Add stock | Stock increased |
| 8 | Record sale | Stock decreased |
| 9 | Sell more than available stock | Sale rejected |
| 10 | Calculate inventory value | Correct value returned |

**Testing Result:** All 10 test cases passed successfully during development.

### 11. Build and Execution Design

The project uses a Makefile to automate compilation and testing.

| Command | Description |
|---|---|
| `mingw32-make all` | Builds the application |
| `mingw32-make run` | Runs the application |
| `mingw32-make test` | Executes unit tests |
| `mingw32-make clean` | Removes generated files |

### 12. Version Control

Git is used to track source code changes and maintain project history. GitHub is used to host the project repository and maintain a remote copy of the source code and documentation.

### 13. Conclusion

The detailed design describes the architecture, modules, data structures, functions, validation strategy, file handling, error handling and testing approach of the Inventory and Stock Management System.

The modular design makes the application easier to understand, test, maintain and extend in the future.