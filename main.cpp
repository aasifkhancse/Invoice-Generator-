#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <limits>
#include <sstream>

using namespace std;

// ==========================================
// CLASS 1: PRODUCT
// ==========================================

class Product {
private:
	int hsn;
	string name;
	double quantity, rate, discount, gst;

	double subtotal;
	double discountAmount;
	double taxableAmount;
	double gstAmount;
	double cgst, sgst;
	double total;

public:

	void inputProduct() {

		cout << "\n---------- PRODUCT DETAILS ----------\n";

		cout << "Enter HSN Code: ";
		cin >> hsn;

		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		cout << "Enter Product Name: ";
		getline(cin, name);

		do {
			cout << "Enter Quantity: ";
			cin >> quantity;

			if (!cin || quantity <= 0) {
				cout << "Invalid quantity!\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				quantity = 0;
			}

		} while (quantity <= 0);

		cout << "Enter Product Rate: ";
		cin >> rate;

		do {
			cout << "Enter Discount Percentage: ";
			cin >> discount;

			if (!cin || discount < 0 || discount > 100) {
				cout << "Invalid discount!\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				discount = -1;
			}

		} while (discount < 0 || discount > 100);

		do {
			cout << "Enter GST (0, 5, 12, 18, 28): ";
			cin >> gst;

			if (!cin || (gst != 0 && gst != 5 &&
			             gst != 12 && gst != 18 && gst != 28)) {

				cout << "Invalid GST rate!\n";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				gst = -1;
			}

		} while (gst != 0 && gst != 5 &&
		         gst != 12 && gst != 18 && gst != 28);

		calculateGST();
	}

	void calculateGST() {

		subtotal = quantity * rate;

		discountAmount = subtotal * discount / 100.0;

		taxableAmount = subtotal - discountAmount;

		gstAmount = taxableAmount * gst / 100.0;

		cgst = gstAmount / 2.0;

		sgst = gstAmount / 2.0;

		total = taxableAmount + gstAmount;
	}

	void displayProduct(ostream &out) const {

		out << left
		    << setw(8) << hsn
		    << setw(16) << name.substr(0, 15)
		    << right
		    << setw(7) << quantity
		    << setw(9) << rate
		    << setw(11) << discountAmount
		    << setw(9) << gst
		    << setw(12) << total
		    << "\n";
	}

	double getQuantity() const {
		return quantity;
	}

	double getSubtotal() const {
		return subtotal;
	}

	double getDiscount() const {
		return discountAmount;
	}

	double getTaxable() const {
		return taxableAmount;
	}

	double getCGST() const {
		return cgst;
	}

	double getSGST() const {
		return sgst;
	}

	double getGST() const {
		return gstAmount;
	}

	double getTotal() const {
		return total;
	}
};


// ==========================================
// CLASS 2: BILL
// ==========================================

class Bill {
private:
	vector<Product> products;

	string customerName;
	string mobile;
	string invoiceNo;
	string date;

	double totalQty = 0;
	double subtotal = 0;
	double totalDiscount = 0;
	double totalTaxable = 0;
	double totalCGST = 0;
	double totalSGST = 0;
	double totalGST = 0;
	double grandTotal = 0;

public:

	void inputCustomer() {

		cout << "\nEnter Customer Name: ";

		getline(cin, customerName);

		cout << "Enter Mobile Number: ";

		getline(cin, mobile);

		time_t now = time(0);

		stringstream ss;

		ss << "DM" << now << rand() % 1000;

		invoiceNo = ss.str();

		tm *local = localtime(&now);

		stringstream dt;

		dt << put_time(local, "%d-%m-%Y %H:%M:%S");

		date = dt.str();
	}

	void addProduct() {

		Product p;

		p.inputProduct();

		products.push_back(p);

		cout << "\nProduct added successfully!\n";
	}

	void calculateBill() {

		totalQty = subtotal = totalDiscount = 0;

		totalTaxable = totalCGST = totalSGST = 0;

		totalGST = grandTotal = 0;

		for (const Product &p : products) {

			totalQty += p.getQuantity();

			subtotal += p.getSubtotal();

			totalDiscount += p.getDiscount();

			totalTaxable += p.getTaxable();

			totalCGST += p.getCGST();

			totalSGST += p.getSGST();

			totalGST += p.getGST();

			grandTotal += p.getTotal();
		}
	}

	void displayBill(ostream &out) const {

		out << fixed << setprecision(2);

		out << "\n";
		out << "\t===============================================\n";
		out << "\t                 D-MART                       \n";
		out << "\t              SUPER MARKET                    \n";
		out << "\t===============================================\n";

		out << "\tAddress : D-MART Betul\n";
		out << "\tPhone   : Your Store Phone Number\n";
		out << "\tGSTIN   : Your Valid GSTIN\n";

		out << "\t-----------------------------------------------\n";
		out << "\t                 TAX INVOICE                  \n";
		out << "\t-----------------------------------------------\n";

		out << "\tInvoice No : " << invoiceNo << "\n";
		out << "\tDate       : " << date << "\n";
		out << "\tCustomer   : " << customerName << "\n";
		out << "\tMobile     : " << mobile << "\n";

		out << "\t-----------------------------------------------\n";

		out << left
		    << setw(8) << "HSN"
		    << setw(16) << "Product"
		    << right
		    << setw(7) << "Qty"
		    << setw(9) << "Rate"
		    << setw(11) << "Discount"
		    << setw(9) << "GST%"
		    << setw(12) << "Total"
		    << "\n";

		out << "\t-----------------------------------------------\n";

		for (const Product &p : products) {
			p.displayProduct(out);
		}

		out << "\t-----------------------------------------------\n";

		out << "\tTotal Items       : " << products.size() << "\n";
		out << "\tTotal Quantity    : " << totalQty << "\n";
		out << "\tSubtotal          : Rs. " << subtotal << "\n";
		out << "\tTotal Discount    : Rs. " << totalDiscount << "\n";
		out << "\tTaxable Amount    : Rs. " << totalTaxable << "\n";
		out << "\tTotal CGST        : Rs. " << totalCGST << "\n";
		out << "\tTotal SGST        : Rs. " << totalSGST << "\n";
		out << "\tTotal GST         : Rs. " << totalGST << "\n";

		out << "\t===============================================\n";

		out << "\tGRAND TOTAL       : Rs. " << grandTotal << "\n";

		out << "\t===============================================\n";

		out << "\t          THANK YOU FOR SHOPPING!             \n";
		out << "\t       VISIT AGAIN - D-MART                   \n";

		out << "\t===============================================\n";
	}

	bool empty() const {
		return products.empty();
	}

	string getInvoiceNo() const {
		return invoiceNo;
	}
};


// ==========================================
// CLASS 3: INVOICE
// ==========================================

class Invoice {
public:

	void generateInvoice(const Bill &bill) {

		cout << "\033[2J\033[1;1H";

		bill.displayBill(cout);
	}
};


// ==========================================
// CLASS 4: FILE MANAGER
// ==========================================

class FileManager {
public:

	void saveInvoice(const Bill &bill) {

		string filename = "Invoice_" + bill.getInvoiceNo() + ".txt";

		ofstream invoiceFile(filename);

		if (!invoiceFile.is_open()) {

			cout << "Unable to create invoice file!\n";

			return;
		}

		bill.displayBill(invoiceFile);

		invoiceFile.close();

		ofstream historyFile("billing_history.txt", ios::app);

		if (!historyFile.is_open()) {

			cout << "Unable to save billing history!\n";

			return;
		}

		bill.displayBill(historyFile);

		historyFile << "\n\n";

		historyFile.close();

		cout << "\nInvoice saved successfully!\n";

		cout << "Invoice File: " << filename << "\n";

		cout << "History File: billing_history.txt\n";
	}

	void viewHistory() {

		ifstream file("billing_history.txt");

		if (!file.is_open()) {

			cout << "\nNo billing history found!\n";

			return;
		}

		string line;

		while (getline(file, line)) {

			cout << line << "\n";
		}

		file.close();
	}
};


// ==========================================
// CLASS 5: GST BILLING SYSTEM
// ==========================================

class GSTBillingSystem {
private:

	Invoice invoice;
	FileManager fileManager;

public:

	void newBill() {

		Bill bill;

		cout << "\n================================\n";
		cout << "       WELCOME TO D-MART         \n";
		cout << "================================\n";

		bill.inputCustomer();

		char choice = 'y';

		while (choice == 'y' || choice == 'Y') {

			bill.addProduct();

			cout << "\nAdd another product? (y/n): ";

			cin >> choice;

			while (choice != 'y' && choice != 'Y' &&
			        choice != 'n' && choice != 'N') {

				cout << "Enter only y or n: ";

				cin >> choice;
			}
		}

		if (bill.empty()) {

			cout << "\nNo products added!\n";

			return;
		}

		bill.calculateBill();

		invoice.generateInvoice(bill);

		fileManager.saveInvoice(bill);
	}

	void menu() {

		int choice;

		do {

			cout << "\n";
			cout << "================================\n";
			cout << "       D-MART BILLING SYSTEM     \n";
			cout << "================================\n";

			cout << "1. New Bill\n";
			cout << "2. View Billing History\n";
			cout << "3. Exit\n";

			cout << "================================\n";

			cout << "Enter Your Choice: ";

			if (!(cin >> choice)) {

				cout << "Invalid input!\n";

				cin.clear();

				cin.ignore(numeric_limits<streamsize>::max(), '\n');

				continue;
			}

			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			switch (choice) {

			case 1:
				newBill();
				break;

			case 2:
				fileManager.viewHistory();
				break;

			case 3:
				cout << "\nThank you for using D-Mart!\n";
				break;

			default:
				cout << "\nInvalid choice! Try again.\n";
			}

		} while (choice != 3);
	}
};


// ==========================================
// MAIN FUNCTION
// ==========================================

int main() {

	srand(static_cast<unsigned int>(time(0)));

	GSTBillingSystem system;

	system.menu();

	return 0;
}
