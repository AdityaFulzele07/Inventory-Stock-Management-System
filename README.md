# Inventory and Stock Management System

## 1. Project Overview

The **Inventory and Stock Management System** is a terminal-based application developed using the C programming language. It is designed to help small retail shops manage their products, stock quantities and sales records efficiently.

The system reduces manual record-keeping and helps shopkeepers maintain accurate inventory information.

## 2. Problem Statement

Small retail shops often maintain product and stock records manually. This can lead to incorrect calculations, duplicate records, stock shortages and difficulty tracking sales.

This project provides a computer-based solution to simplify inventory management and improve the accuracy of stock records.

## 3. Objectives

- Develop a simple inventory management application using C.
- Maintain product information and stock quantities.
- Provide facilities to add, search, update and delete products.
- Manage stock additions and sales.
- Validate user inputs and handle errors.
- Store product records using file handling.
- Apply modular programming and software engineering practices.
- Test important functions using Google Test.

## 4. Features

- **Add Product:** Add new products with ID, name, category, price and quantity.
- **View Products:** Display available product records.
- **Search Product:** Find products using their unique ID.
- **Update Product:** Modify existing product information.
- **Delete Product:** Remove unwanted product records.
- **Add Stock:** Increase the available quantity.
- **Record Sale:** Reduce stock after a sale.
- **Stock Validation:** Prevent sales beyond available stock.
- **File Handling:** Save and load product records.
- **Unit Testing:** Test important functions using Google Test.

## 5. Technologies Used

| Technology | Purpose |
|---|---|
| C | Main application development |
| C++ | Google Test unit testing |
| GCC | C compiler |
| G++ | C++ compiler |
| Google Test | Unit testing framework |
| CMake | Building Google Test |
| Makefile | Build automation |
| Git | Version control |
| GitHub | Source code hosting |
| Visual Studio Code | Development environment |

## 6. Project Folder Structure

```text
Inventory-Stock-Management-System/
│
├── data/
│   └── products.txt
│
├── docs/
│
├── include/
│   ├── file_handler.h
│   ├── input.h
│   ├── product.h
│   ├── report.h
│   ├── stock.h
│   └── validation.h
│
├── src/
│   ├── file_handler.c
│   ├── input.c
│   ├── main.c
│   ├── product.c
│   ├── report.c
│   ├── stock.c
│   └── validation.c
│
├── tests/
│   └── product_test.cpp
│
├── .gitignore
├── Makefile
└── README.md
```

## 7. Requirements

- Windows operating system
- Visual Studio Code
- GCC and G++ compiler
- CMake
- MinGW Make
- Google Test framework

## 8. How to Build and Run

Open the project folder in the terminal.

### Build the application

```bash
mingw32-make all
```

### Run the application

```bash
mingw32-make run
```

### Run unit tests

```bash
mingw32-make test
```

### Clean generated files

```bash
mingw32-make clean
```

**Note:** Google Test must be installed and built in the `googletest/` directory before running the unit tests. It is excluded from this repository and needs to be set up separately.

## 9. Unit Testing

Google Test is used to verify the functionality of important application modules.

The project includes 10 unit test cases covering:

1. Adding a valid product.
2. Rejecting duplicate product IDs.
3. Rejecting negative product prices.
4. Searching for an existing product.
5. Updating an existing product.
6. Deleting an existing product.
7. Adding stock successfully.
8. Recording a sale successfully.
9. Rejecting sales beyond available stock.
10. Calculating inventory value.

**Test Result:** All 10 test cases passed successfully during development.

## 10. C Programming Concepts Used

- Structures
- Enumerations
- Functions
- Arrays
- Pointers
- Strings
- Conditional statements
- Loops
- File handling
- Input validation
- Modular programming
- Error handling

## 11. Future Scope

The system can be enhanced with the following features:

- User authentication and login.
- Barcode-based product identification.
- Supplier and purchase management.
- Automatic low-stock notifications.
- Graphical user interface.
- Database integration.
- Sales analytics and detailed reports.

## 12. Conclusion

The Inventory and Stock Management System demonstrates how the C programming language and fundamental software engineering practices can be used to solve a practical retail management problem.

The project provides basic product and stock management facilities, file handling, modular code organization and automated unit testing.

## 13. Repository

GitHub Repository:

https://github.com/AdityaFulzele07/Inventory-Stock-Management-System
