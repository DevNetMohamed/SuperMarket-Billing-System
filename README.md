# 🛒 SuperMarket Management System

A console-based C++ application that simulates a simple supermarket system with two roles: **Administrator** and **Buyer**. Product data is persisted using file I/O (text files).

---

## 📋 Features

### 👤 Administrator (Password Protected)
- **Add Product** – Add new products with code, name, price, and discount. Duplicate codes are automatically rejected.
- **Edit Product** – Modify existing product details by product code.
- **Delete Product** – Remove a product from the database by product code.

### 🛍️ Buyer
- **View Products** – Browse all available products with prices and discounts.
- **Place Order** – Select multiple products by code and quantity to generate a receipt.
- **Receipt Generation** – Calculates total amount and applies discounts automatically.

---

## 🗂️ Project Structure

```
📁 Project
├── Shopping.h       # Main class with all function definitions
├── main.cpp         # Entry point (creates Shopping object and calls menu)
└── database.txt     # Auto-generated product database (flat file storage)
```

---

## 🚀 Getting Started

### Prerequisites
- A C++ compiler (e.g., GCC, MSVC, Clang)
- C++11 or later

### Compile & Run

```bash
g++ main.cpp -o supermarket
./supermarket
```

---

## 🔐 Default Admin Credentials

| Field    | Value               |
|----------|---------------------|
| Email    | Mohamed@gmail.com   |
| Password | Mohamed@123         |

---

## 🧩 Class Overview

```cpp
class Shopping {
    // Private Data
    int pcode;           // Product code
    float price;         // Product price
    float discount;      // Discount percentage
    string productName;  // Product name

    // Public Methods
    void menu();         // Main menu
    void Adminstrator(); // Admin panel
    void buyer();        // Buyer panel
    void add();          // Add product
    void edit();         // Edit product
    void list();         // List all products
    void remove();       // Delete product
    void receipt();      // Generate receipt
};
```

---

## 💾 Data Storage

Products are stored in a plain text file (`database.txt`) in the following format:

```
<code> <name> <price> <discount>
```

Example:
```
101 Apple 2.50 10
102 Milk 1.80 5
```

---

## ⚠️ Known Limitations

- Single-user session (no multi-user support)
- Passwords are hardcoded (not encrypted)
- Uses `goto` for loop control (legacy style)
- No input validation for non-numeric entries
- Product names cannot contain spaces (file parsing limitation)

---

## 🛠️ Possible Improvements

- Replace `goto` with proper loops (`while` / `do-while`)
- Use a database (SQLite) instead of flat text files
- Add input validation and error handling
- Support product names with spaces
- Encrypt admin credentials
- Add a product search feature

---

## 📄 License

This project is open source and free to use for educational purposes.
