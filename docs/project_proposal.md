# PROJECT PROPOSAL

## Inventory and Stock Management System for a Small Retail Shop Using C Programming

### 1. Student Information

- **Student Name:** Aditya Fulzele
- **Course:** B.Tech – Electronics and Telecommunication Engineering
- **Project Type:** Individual Mini Project
- **Programming Language:** C
- **Academic Year:** 2026–2027

### 2. Engineering Scenario

Small retail shops manage different products, their prices, available quantities and sales records. Maintaining these records manually can be time-consuming and may result in errors.

A computerized inventory management system can help shopkeepers maintain product information, monitor stock and record sales efficiently.

### 3. Problem Statement

Manual inventory management can lead to duplicate product entries, incorrect stock calculations, difficulty finding product information and unexpected stock shortages.

The project aims to develop a simple software solution using C programming to manage product information and stock-related operations.

### 4. Proposed Solution

The proposed system is a terminal-based Inventory and Stock Management System developed using modular C programming.

It allows users to:
- Add new products.
- View available products.
- Search products using product ID.
- Update product details.
- Delete product records.
- Add stock to existing products.
- Record product sales.
- Save and load product information using file handling.

The system also includes input validation, error handling and unit testing using Google Test.

### 5. Target Users

- Small retail shop owners.
- Shopkeepers.
- Retail shop employees.
- Individuals managing small inventories.

### 6. Project Scope

**In Scope:**
- Product record management.
- Stock quantity management.
- Sales recording.
- Product searching and updating.
- File-based data storage.
- Input validation.
- Unit testing.
- Build automation.

**Out of Scope:**
- Online shopping.
- Payment gateway integration.
- Barcode scanning.
- Cloud database.
- Mobile application.
- Multi-user authentication.

### 7. Functional Requirements

| ID | Requirement |
|---|---|
| FR-01 | Add new products |
| FR-02 | Validate product information |
| FR-03 | Display all products |
| FR-04 | Update product information |
| FR-05 | Delete products |
| FR-06 | Search products using ID |
| FR-07 | Increase stock quantity |
| FR-08 | Record product sales |
| FR-09 | Prevent sales beyond available stock |
| FR-10 | Display low-stock information |
| FR-11 | Sort products |
| FR-12 | Calculate inventory value |
| FR-13 | Generate inventory reports |
| FR-14 | Save product records |
| FR-15 | Load saved product records |

### 8. Non-Functional Requirements

- **Reliability:** The system should maintain accurate product and stock records.
- **Usability:** The menu should be simple and easy to understand.
- **Maintainability:** The application should use modular programming.
- **Performance:** Basic inventory operations should execute efficiently.
- **Validation:** Invalid inputs should be handled properly.
- **Portability:** The program should compile using a compatible C compiler.
- **Testability:** Important functions should be tested independently.

### 9. Initial Module Design

| Module | Responsibility |
|---|---|
| main.c | Main menu and program control |
| product.c | Product addition, searching, updating and deletion |
| stock.c | Stock addition and sales recording |
| validation.c | Input and product validation |
| input.c | User input handling |
| file_handler.c | Saving and loading product records |
| report.c | Inventory calculations and reports |

### 10. Initial System Architecture

The application follows a modular architecture.

**User → Main Menu → Functional Modules → File Handling → Product Data Storage**

The main module controls the program and communicates with the product, stock, validation, input, file handling and reporting modules.

### 11. High-Level Workflow

1. Start the application.
2. Load saved product records.
3. Display the main menu.
4. Accept the user's choice.
5. Execute the selected inventory operation.
6. Validate the supplied information.
7. Update product records when required.
8. Save changes to the data file.
9. Display the operation result.
10. Repeat until the user exits.

### 12. C Programming Concepts Used

- Structures for storing product information.
- Enumerations for operation status.
- Functions for modular programming.
- Arrays for storing multiple products.
- Pointers for accessing and modifying records.
- Strings for product names and categories.
- File handling for permanent data storage.
- Loops and conditional statements for program control.
- Input validation and error handling.

### 13. Testing Approach

Google Test is used to test important application functions.

The project includes 10 test cases covering product addition, duplicate checking, validation, searching, updating, deletion, stock addition, sales recording and inventory value calculation.

All 10 test cases passed during development.

### 14. Expected Outcome

The expected outcome is a functional terminal-based inventory management application that helps small retail shops maintain product information, manage stock quantities and record sales efficiently.

The project also demonstrates modular C programming, file handling, software testing, version control and build automation.

### 15. Tools and Technologies

- C Programming Language
- GCC and G++ Compiler
- Google Test
- CMake
- MinGW Make
- Git and GitHub
- Visual Studio Code