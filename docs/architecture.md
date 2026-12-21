
flowchart TD
    A[Shopkeeper / User] --> B[Main Menu - main.c]

    B --> C[Input Module - input.c]
    C --> D[Validation Module - validation.c]

    D --> E[Product Module - product.c]
    D --> F[Stock Module - stock.c]
    D --> G[Report Module - report.c]

    E --> H[File Handling Module - file_handler.c]
    F --> H
    G --> H

    H --> I[(products.txt)]

    I --> H
    H --> E
    H --> F
    H --> G

