🧾 Invoice Generator – C++ GST Billing System

A professional Invoice Generator and GST Billing System developed using C++ and Object-Oriented Programming (OOP). This console-based application helps generate customer invoices, manage multiple products, calculate discounts and GST automatically, and save billing records using file handling.

🚀 Features

- Customer Management: Enter customer name and mobile number.
- Multiple Product Billing: Add multiple products to a single invoice.
- Automatic Calculations: Calculate subtotal, discount, taxable amount, and final bill amount.
- GST Calculation: Automatically calculate GST, CGST, and SGST.
- Discount Management: Apply individual percentage-based discounts to products.
- Invoice Generation: Generate professionally formatted tax invoices.
- Unique Invoice Number: Generate an invoice number for each bill.
- Date and Time: Automatically include invoice date and time.
- File Handling: Save individual invoices and maintain billing history.
- Billing History: View previously generated invoices.
- Menu-Driven Interface: Simple console-based navigation.

🛠️ Technologies Used

- Programming Language: C++
- OOP Concepts: Classes, Objects, Encapsulation, Abstraction, Composition
- STL: Vector, String
- File Handling: "fstream", "ifstream", "ofstream"
- Libraries: iostream, iomanip, string, vector, ctime, cstdlib, sstream

📂 Project Structure
```
Invoice-Generator/
│
├── main.cpp
├── billing_history.txt
├── Invoice_DM.txt
└── README.md
```
File Description
```
File| Description
"main.cpp"| Main source code of the project
"billing_history.txt"| Stores generated invoice history
"Invoice_DM.txt"| Individual generated invoice
"README.md"| Project documentation
```
🏗️ OOP Architecture

The project is organized into five classes:

1. Product Class

- Stores product information.
- Calculates product subtotal.
- Calculates discount.
- Calculates taxable amount.
- Calculates GST, CGST, and SGST.

2. Bill Class

- Stores customer information.
- Manages multiple products using a vector.
- Calculates total quantity and bill amount.
- Displays the complete invoice.

3. Invoice Class

- Generates and displays professional invoices.

4. FileManager Class

- Saves individual invoice files.
- Maintains billing history.
- Reads previously generated billing records.

5. GSTBillingSystem Class

- Controls the complete billing application.
- Provides a menu-driven interface.
- Manages invoice generation and billing history.

🧮 GST Calculation Example

Suppose:
```
- Product Rate = ₹1,000
- Quantity = 2
- Discount = 10%
- GST = 18%
```
Calculation:
```
Subtotal          = ₹2,000.00
Discount          = ₹200.00
Taxable Amount    = ₹1,800.00
CGST (9%)         = ₹162.00
SGST (9%)         = ₹162.00
--------------------------------
Grand Total       = ₹2,124.00
```
💻 Installation and Execution

Prerequisites

- C++ compiler (GCC / MinGW)
- Visual Studio Code or any C++ IDE
- Basic knowledge of C++

1. Clone the Repository
```
git clone https://github.com/aasifkhancse/Invoice-Generator.git
```
2. Navigate to the Project Directory
```
cd Invoice-Generator
```
3. Compile the Program
```
g++ -std=c++11 main.cpp -o invoice
```
4. Run the Application

Windows:
```
invoice.exe
```
Linux / macOS:
```
./invoice
```
📋 Application Menu
```
================================
       D-MART BILLING SYSTEM
================================
1. New Bill
2. View Billing History
3. Exit
================================
Enter Your Choice:
```
🎯 Learning Objectives

This project demonstrates practical implementation of:

- Object-Oriented Programming in C++.
- Classes and Objects.
- Encapsulation and Abstraction.
- Composition and Data Management.
- STL Vector.
- File Handling.
- Mathematical calculations.
- Menu-driven applications.
- Real-world billing logic.

🔮 Future Improvements

- Search invoices by invoice number.
- Edit and delete existing invoices.
- Generate PDF invoices.
- Add customer database management.
- Add product inventory management.
- Implement IGST calculation for interstate transactions.
- Add persistent sequential invoice numbering.
- Develop a graphical user interface (GUI).

👨‍💻 Author

Aasif Khan
```
GitHub: https://github.com/aasifkhancse
```
⭐ Support

If you find this project useful, please give it a star ⭐ on GitHub!
