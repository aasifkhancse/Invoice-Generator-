
# 🧾 Invoice Generator | C++ GST Billing System

A console-based GST Invoice Generation and Billing Management System developed using C++ and Object-Oriented Programming (OOP). The application streamlines billing operations by managing customer information, handling multiple products, calculating discounts and GST, generating invoices, and maintaining billing records through file handling.

---

## 📌 Overview

The Invoice Generator is a C++ application designed to automate essential retail billing operations.

It provides a structured billing workflow where users can enter customer details, add multiple products, calculate product-wise discounts, compute applicable GST, and generate a complete invoice.

The application also supports invoice storage and billing history management using file handling.

The project demonstrates the practical implementation of object-oriented design, STL containers, data processing, and file management in C++.

---

## 🚀 Features

### 👤 Customer Management
- Capture customer name and mobile number.
- Associate customer information with generated invoices.

### 📦 Product Management
- Add multiple products to a single invoice.
- Maintain product name, price, and quantity.
- Calculate product-wise amounts.

### 💰 Billing and Calculation
- Automatic subtotal calculation.
- Percentage-based discount management.
- Taxable amount calculation.
- Automatic final bill calculation.

### 🧮 GST Management
- GST calculation based on applicable percentage.
- CGST and SGST calculation.
- Automatic tax breakdown in invoices.

### 🧾 Invoice Management
- Generate formatted customer invoices.
- Generate invoice numbers.
- Include invoice date and time.
- Display complete billing details.

### 📁 File Management
- Save generated invoice records.
- Maintain billing history.
- Retrieve previously stored billing information.
- Perform file input and output operations.

---

## 🛠️ Technology Stack

| Component | Technology |
|---|---|
| 💻 Programming Language | C++ |
| 📌 Language Standard | C++11 |
| 🏗️ Programming Paradigm | Object-Oriented Programming |
| 📊 Data Structures | STL Vector |
| 🔤 Data Handling | String |
| 📁 File Management | fstream |
| ⌨️ Input/Output | iostream |
| 🎨 Formatting | iomanip |
| 📅 Date and Time | ctime |
| 🔄 String Processing | sstream |
| 🖥️ Development Environment | VS Code / C++ IDE |
| ⚙️ Compiler | GCC / MinGW |

---

## 📚 Header Files

The following header files are used in this project:

```cpp
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <sstream>
#include <fstream>
```

---

## 🏗️ System Architecture

The application follows an object-oriented architecture consisting of five primary classes.

| Class | Responsibility |
|---|---|
| 📦 Product | Product information, pricing, discounts, and GST calculations |
| 💳 Bill | Customer information, product collection, and billing calculations |
| 🧾 Invoice | Invoice formatting, generation, and display |
| 📁 FileManager | Invoice storage, file operations, and billing history |
| ⚙️ GSTBillingSystem | Application workflow, menu management, and system control |

### 📋 Class Responsibilities

#### 1. 📦 Product Class

Manages individual product information and financial calculations.

- Product details management.
- Subtotal calculation.
- Discount calculation.
- Taxable amount calculation.
- GST, CGST, and SGST calculation.

#### 2. 💳 Bill Class

Manages customer billing information and multiple products.

- Customer details.
- Product collection using STL Vector.
- Quantity management.
- Total billing calculation.
- Invoice data presentation.

#### 3. 🧾 Invoice Class

Handles invoice generation and presentation.

- Invoice formatting.
- Customer information display.
- Product details display.
- Tax and discount breakdown.
- Final payable amount.

#### 4. 📁 FileManager Class

Manages persistent invoice records.

- Invoice file creation.
- Billing history management.
- File reading operations.
- File writing operations.

#### 5. ⚙️ GSTBillingSystem Class

Controls the overall application.

- Main menu management.
- New invoice generation.
- Billing history access.
- User input handling.
- Application workflow management.

---

## 📂 Project Structure

```text
Invoice-Generator/
│
├── 📄 main.cpp
├── 📄 billing_history.txt
├── 📄 Invoice_DM.txt
├── 📜 LICENSE
└── 📘 README.md
```

### 📝 File Description

| File | Description |
|---|---|
| `main.cpp` | Main application source code |
| `billing_history.txt` | Stores generated billing history |
| `Invoice_DM.txt` | Stores individual invoice information |
| `LICENSE` | MIT License |
| `README.md` | Project documentation |

**Note:** Billing record files may be generated during application execution.

---

## 🧮 Billing Calculation Logic

The system performs automated financial calculations for each invoice.

### 💡 Calculation Example

**Input:**

| Parameter | Value |
|---|---:|
| 🏷️ Product Price | ₹1,000 |
| 🔢 Quantity | 2 |
| 🎯 Discount | 10% |
| 🧾 GST | 18% |

**Calculation:**

```text
Subtotal          = Price × Quantity
                  = 1000 × 2
                  = ₹2,000.00

Discount          = 2000 × 10 / 100
                  = ₹200.00

Taxable Amount    = 2000 - 200
                  = ₹1,800.00

CGST              = 1800 × 9 / 100
                  = ₹162.00

SGST              = 1800 × 9 / 100
                  = ₹162.00

Grand Total       = 1800 + 162 + 162
                  = ₹2,124.00
```

### 📐 Mathematical Formulas

```text
Subtotal = Price × Quantity

Discount = Subtotal × Discount Rate / 100

Taxable Amount = Subtotal - Discount

GST Amount = Taxable Amount × GST Rate / 100

CGST = GST Amount / 2

SGST = GST Amount / 2

Grand Total = Taxable Amount + GST Amount
```

---

## ⚙️ Installation and Configuration

### 📋 Prerequisites

Ensure the following software is installed:

- C++ compiler (GCC / MinGW).
- Git.
- Visual Studio Code or another C++ IDE.
- C++11 compatible compiler.

### 1️⃣ Clone Repository

```bash
git clone https://github.com/aasifkhancse/Invoice-Generator-.git
```

### 2️⃣ Navigate to Project Directory

```bash
cd Invoice-Generator-
```

### 3️⃣ Compile Source Code

```bash
g++ -std=c++11 main.cpp -o invoice
```

### 4️⃣ Execute Application

**🪟 Windows**

```bash
invoice.exe
```

**🐧 Linux / 🍎 macOS**

```bash
./invoice
```

---

## 🔄 Application Workflow

The application follows the workflow below:

```text
             🚀 Application Start
                     |
                     v
                 📋 Main Menu
                     |
          +----------+----------+
          |          |          |
          v          v          v
       🧾 New Bill  📁 History  🚪 Exit
          |          |
          v          v
   👤 Customer Input  Read Records
          |
          v
      📦 Product Input
          |
          v
   💰 Billing Calculation
          |
          v
   🎯 Discount Calculation
          |
          v
      🧮 GST Calculation
          |
          v
    🧾 Invoice Generation
          |
          v
    💾 Save Billing Record
          |
          v
       ✅ Complete
```

---

## 💻 Application Menu

The application provides a simple console-based menu.

```text
====================================
          D-MART BILLING SYSTEM
====================================

1. 🧾 New Bill
2. 📁 View Billing History
3. 🚪 Exit

====================================
Enter Your Choice:
```

---

## 🎯 Core C++ Concepts Implemented

This project demonstrates the following programming concepts:

- 🏗️ Object-Oriented Programming.
- 📦 Classes and Objects.
- 🔒 Encapsulation.
- 🧩 Abstraction.
- 🔗 Composition.
- 📚 Standard Template Library (STL).
- 📊 Vector and String.
- 📁 File Handling.
- ⌨️ Input and Output Streams.
- 🧮 Mathematical Operations.
- 📅 Date and Time Handling.
- 🏗️ Modular Application Design.
- 🔄 Menu-Driven Programming.

---

## 🔮 Future Scope

The application can be extended with additional enterprise-level capabilities.

- 🗄️ Database integration using MySQL.
- 📄 PDF invoice generation.
- 👤 Customer management module.
- 📦 Product inventory management.
- 🔍 Invoice search and filtering.
- ✏️ Invoice update and deletion.
- 📊 CSV and Excel report generation.
- 📈 Monthly and yearly sales analytics.
- 🧾 IGST support for interstate transactions.
- 🖥️ Graphical User Interface (GUI).
- 🔢 Sequential invoice numbering.

---

## 📜 License

This project is distributed under the **MIT License**.

See the [LICENSE](LICENSE) file for details.

---

## 👨‍💻 Author

**Aasif Khan**

- 🌐 GitHub Profile: [@aasifkhancse](https://github.com/aasifkhancse)
- 📂 Project Repository: [Invoice Generator](https://github.com/aasifkhancse/Invoice-Generator-)

---

## ℹ️ About

A professional GST Billing System developed using C++ and Object-Oriented Programming (OOP). This project supports multiple product billing, automatic GST calculation (CGST & SGST), discount management, customer details, invoice generation, and file handling. It also provides billing history and a user-friendly console-based menu system.

---

## ⭐ Support

If you find this project useful, consider giving the repository a ⭐ star on GitHub. Your support is appreciated!
