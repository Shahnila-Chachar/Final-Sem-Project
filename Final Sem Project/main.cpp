#include<iostream>
#include<fstream>
#include<conio.h>
#include <windows.h>
#include<string>
using namespace std;

// colors functions

void golden() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 14);  // light yellow
}

void pink() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 13);  // light yellow
}

void itemColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
}

void salesColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}

void purchaseColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 14);
}


void customerColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 9);
}

void employeeColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 13);
}



void supplierColor() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 12);
}


void reset() {
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7);   // white
}



// structures
struct Supplier {
	int id = 0;
	string name = "";
	string status = "";
};

struct Item {
	string name = "";
	int quantity = 0;
};

struct Customer {
	int id = 0;
	string name = "";
	string phone = "";
	float totalPurchase = 0.0f;
};

struct Employee {
	int id = 0;
	string name = "";
	string phone = "";
	string position = "";
	float salary = 0.0f;
};

// Global variable(array) declaration
Supplier supplyers[20];
Customer customers[100];
Item stock[40];
Employee employees[30];

int itemCount = 0;
int salesCount = 0;
int purchaseCount = 0;
int customerCount = 0;
int employCount = 0;
int supplyCount = 0;


// ===== Items =====
void saveItems() {
	ofstream outFile("items.txt");
	for (int i = 0; i < itemCount; i++) {
		outFile << stock[i].name << "\n" << stock[i].quantity << "\n";
	}
	outFile.close();
}

void loadItems() {
	ifstream inFile("items.txt");
	if (!inFile) return;

	itemCount = 0;
	while (!inFile.eof() && itemCount < 40) {
		getline(inFile, stock[itemCount].name);
		if (!(inFile >> stock[itemCount].quantity)) break;
		inFile.ignore();
		itemCount++;
	}
	inFile.close();
}

//======== Sales ========
void saveSales(float sale[]) {
	ofstream outFile("sales.txt");
	for (int i = 0; i < salesCount; i++) {
		outFile << sale[i] << "\n";
	}
	outFile.close();
}
void loadSales(float sale[]) {
	ifstream inFile("sales.txt");
	if (!inFile) return;
	salesCount = 0;
	while (!inFile.eof() && salesCount < 50) {
		if (!(inFile >> sale[salesCount])) break;
		inFile.ignore();
		salesCount++;
	}
	inFile.close();
}

//======== Purchase ========
void savePurchase(float purchase[]) {
	ofstream outFile("purchase.txt");
	for (int i = 0; i < purchaseCount; i++) {
		outFile << purchase[i] << "\n";
	}
	outFile.close();
}
void loadPurchase(float purchase[]) {
	ifstream inFile("purchase.txt");
	if (!inFile) return;
	purchaseCount = 0;
	while (!inFile.eof() && purchaseCount < 50) {
		if (!(inFile >> purchase[purchaseCount])) break;
		inFile.ignore();
		purchaseCount++;
	}
	inFile.close();
}

//=======	customer =======
void saveCustomers() {
	ofstream outFile("customers.txt");
	for (int i = 0; i < customerCount; i++) {
		outFile << customers[i].id << "\n"
			<< customers[i].name << "\n"
			<< customers[i].phone << "\n"
			<< customers[i].totalPurchase << "\n";
	}
	outFile.close();
}
void loadCustomers() {
	ifstream inFile("customers.txt");
	if (!inFile) return;
	customerCount = 0;
	while (!inFile.eof() && customerCount < 100) {
		if (!(inFile >> customers[customerCount].id)) break;
		inFile.ignore();
		getline(inFile, customers[customerCount].name);
		getline(inFile, customers[customerCount].phone);
		if (!(inFile >> customers[customerCount].totalPurchase)) break;
		inFile.ignore();
		customerCount++;
	}
	inFile.close();
}


//======= Employee =======
void saveEmployees() {
	ofstream outFile("employees.txt");
	for (int i = 0; i < employCount; i++) {
		outFile << employees[i].id << "\n"
			<< employees[i].name << "\n"
			<< employees[i].phone << "\n"
			<< employees[i].position << "\n"
			<< employees[i].salary << "\n";
	}
	outFile.close();
}
void loadEmployees() {
	ifstream inFile("employees.txt");
	if (!inFile) return;
	employCount = 0;
	while (!inFile.eof() && employCount < 30) {
		if (!(inFile >> employees[employCount].id)) break;
		inFile.ignore();
		getline(inFile, employees[employCount].name);
		getline(inFile, employees[employCount].phone);
		getline(inFile, employees[employCount].position);
		if (!(inFile >> employees[employCount].salary)) break;
		inFile.ignore();
		employCount++;
	}
	inFile.close();
}

//======= Supplier =======
void saveSuppliers() {
	ofstream outFile("suppliers.txt");
	for (int i = 0; i < supplyCount; i++) {
		outFile << supplyers[i].id << "\n"
			<< supplyers[i].name << "\n"
			<< supplyers[i].status << "\n";
	}
	outFile.close();
}
void loadSuppliers() {
	ifstream inFile("suppliers.txt");
	if (!inFile) return;
	supplyCount = 0;
	while (!inFile.eof() && supplyCount < 20) {
		if (!(inFile >> supplyers[supplyCount].id)) break;
		inFile.ignore();
		getline(inFile, supplyers[supplyCount].name);
		getline(inFile, supplyers[supplyCount].status);
		supplyCount++;
	}
	inFile.close();
}



//=============Functions for items=============
void addItems() {
	system("cls");
	if (itemCount < 20) {
		cout << "Enter the names of item you want to ADD TO CART: " << endl;
		cin.ignore();
		getline(cin, stock[itemCount].name);
		cout << "Enter the Quantity of Items: " << endl;
		cin >> stock[itemCount].quantity;
		itemCount++;
		cout << "Added to CART successfully..!" << endl;
	}
	else {
		cout << "Stock has reached it's limit..!" << endl;
	}
}


void updateItems() {
	system("cls");
	string names;
	cout << "Enter the name of the item you want to Update: " << endl;
	cin.ignore();
	getline(cin, names);
	for (int i = 0; i < itemCount; i++) {
		if (names == stock[i].name) {
			cout << "Enter the new Item " << endl;
			getline(cin, stock[i].name);
			cout << "Enter the Quantity " << endl;
			cin >> stock[i].quantity;
			return;
		}
	}
	cout << "Item not found...!" << endl;
}


void searchItems() {
	system("cls");
	string names;
	cout << "Enter the name of Item you want to search : " << endl;
	cin.ignore();
	getline(cin, names);
	for (int i = 0; i < itemCount; i++) {
		if (names == stock[i].name) {
			cout << "Item is Found " << endl;
			cout << "Name : " << stock[i].name << endl;
			cout << "Quantity : " << stock[i].quantity << endl;
			return;
		}
	}
	cout << "Item not found..!" << endl;
}

void deleteItems() {
	system("cls");
	string names;
	cout << "Enter the name of the item you want to delete : " << endl;
	cin.ignore();
	getline(cin, names);
	for (int i = 0; i < itemCount; i++) {
		if (names == stock[i].name) {
			for (int j = i; j < itemCount - 1; j++) {
				stock[j] = stock[j + 1];
			}
			itemCount--;
			cout << " Item deleted successfully " << endl;
			return;
		}
	}
	cout << "Item not found..!" << endl;
}

void displayItems() {
	system("cls");
	if (itemCount == 0) {
		cout << " No Item ADDED to CART yet. " << endl;
		return;
	}
	for (int i = 0; i < itemCount; i++) {
		cout << "Name  :  " << stock[i].name << endl;
		cout << "Quantity  :  " << stock[i].quantity << endl;
	}
}


//================functions for sales management=================
void addSale(float sale[]) {
	system("cls");
	cout << "*****************" << endl;
	cout << "* Insert Record *" << endl;
	cout << "*****************" << endl << endl;

	cout << "Enter the new sales : $";
	cin >> sale[salesCount];
	salesCount++;
} 

void updateSale(float sale[]) {
	system("cls");
	float n, newRecord;
	cout << "*****************" << endl;
	cout << "* Update Record *" << endl;
	cout << "*****************" << endl;

	cout << "Enter the Record you want to update : $";
	cin >> n;

	for (int i = 0; i < salesCount; i++) {
		if (n == sale[i]) {
			cout << "\n Record before updation: $" << sale[i] << endl;
			cout << "Now update the record: $";
			cin >> newRecord;
			sale[i] = newRecord;
			cout << "\n Record After the updation: $" << sale[i] << endl;
			cout << "\n Record Updated Successfully." << endl;
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void searchSale(float sale[]) {
	system("cls");
	int n;
	cout << "*****************" << endl;
	cout << "* Search Record *" << endl;
	cout << "*****************" << endl;
	cout << "Enter the data you want to search: $";
	cin >> n;
	for (int i = 0; i < salesCount; i++) {
		if (n == sale[i]) {
			cout << "\nThe record is present." << endl;
			for (int j = 0; j < salesCount; j++) {
				cout << "$" << sale[j] << endl;
				return;
			}
		}
	}
	cout << "Record not found..!" << endl;
}

void deleteSale(float sale[]) {
	system("cls");
	int n;
	cout << "*****************" << endl;
	cout << "* Delete Record *" << endl;
	cout << "*****************" << endl << endl;

	cout << "Enter the record you want to delete: $";
	cin >> n;

	for (int i = 0; i < salesCount; i++) {
		if (n == sale[i]) {
			for (int j = i; j < salesCount - 1; j++) {
				sale[j] = sale[j + 1];
			}
			cout << "Value has been deleted successfully...";
			salesCount--;
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void displaySale(float sale[]) {
	system("cls");
	cout << "******************" << endl;
	cout << "* Display Record *" << endl;
	cout << "******************" << endl << endl;
	for (int j = 0; j < salesCount; j++) {
		cout << "$" << sale[j] << endl;
	}
}

void totSale(float sale[]) {
	system("cls");
	float sum = 0;
	cout << "**************" << endl;
	cout << "* Total Sale *" << endl;
	cout << "**************" << endl << endl;

	for (int i = 0; i < salesCount; i++) {
		sum += sale[i];
	}
	cout << "\n\nTotal sale of the day is: $" << sum;
}

//===============functions for purchase==================
void addPurchase(float purchase[]) {
	system("cls");
	cout << "*****************" << endl;
	cout << "* Insert Record *" << endl;
	cout << "*****************" << endl << endl;

	cout << "Enter the new purchase : $";
	cin >> purchase[purchaseCount];
	purchaseCount++;
}

void updatePurchase(float purchase[]) {
	system("cls");
	int n;
	float newRecord;
	cout << "*****************" << endl;
	cout << "* Update Record *" << endl;
	cout << "*****************" << endl;

	cout << "Enter the Record you want to update : $";
	cin >> n;

	for (int i = 0; i < purchaseCount; i++) {
		if (n == purchase[i]) {
			cout << "\n Record before updation: $" << purchase[i] << endl;
			cout << "Now update the record: $";
			cin >> newRecord;
			purchase[i] = newRecord;
			cout << "\n Record After the updation: $" << purchase[i] << endl;
			cout << "\n Record Updated Successfully." << endl;
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void searchPurchase(float purchase[]) {
	system("cls");
	int n;
	cout << "*****************" << endl;
	cout << "* Search Record *" << endl;
	cout << "*****************" << endl;
	cout << "Enter the data you want to search: $";
	cin >> n;
	for (int i = 0; i < purchaseCount; i++) {
		if (n == purchase[i]) {
			cout << "\nThe record is present." << endl;
			for (int j = 0; j < purchaseCount; j++) {
				cout << "$" << purchase[j] << endl;
				return;
			}
		}
	}
	cout << "Record not found..!" << endl;
}


void deletePurchase(float purcase[]) {
	system("cls");
	int n;
	cout << "*****************" << endl;
	cout << "* Delete Record *" << endl;
	cout << "*****************" << endl << endl;

	cout << "Enter the record you want to delete: $";
	cin >> n;

	for (int i = 0; i < purchaseCount; i++) {
		if (n == purcase[i]) {
			for (int j = i; j < purchaseCount - 1; j++) {
				purcase[j] = purcase[j + 1];
			}
			cout << "Value has been deleted successfully...";
			purchaseCount--;
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void displayPurchase(float purchase[]) {
	system("cls");
	cout << "******************" << endl;
	cout << "* Display Record *" << endl;
	cout << "******************" << endl << endl;
	for (int j = 0; j < purchaseCount; j++) {
		cout << "$" << purchase[j] << endl;
	}
}

void totPurchase(float purchase[]) {
	system("cls");
	float sum = 0;
	cout << "**************" << endl;
	cout << "* Total Sale *" << endl;
	cout << "**************" << endl << endl;

	for (int i = 0; i < purchaseCount; i++) {
		sum += purchase[i];
	}
	cout << "\n\nTotal sale of the day is: $" << sum;
}

//===================functions for customer ==================
void addCustomer() {
	system("cls");
	cout << "\nEnter Customer ID: ";
	cin >> customers[customerCount].id;
	cin.ignore();
	cout << "Enter the name of the Customer: ";
	getline(cin, customers[customerCount].name);
	cout << "Enter the Customer's Phone Number: ";
	getline(cin, customers[customerCount].phone);
	cout << "Enter the customers purchase: ";
	cin >> customers[customerCount].totalPurchase;
	customerCount++;
	cout << "Customers added successfully..!";
}


void updateCustomer() {
	system("cls");
	int id;
	cout << "Enter the Customer's ID to edit: ";
	cin >> id;
	for (int i = 0; i < customerCount; i++) {
		if (customers[i].id == id) {
			cin.ignore();
			cout << "Edit Customer Name: ";
			getline(cin, customers[i].name);
			cout << "Edit Customer Phone number: ";
			getline(cin, customers[i].phone);
			cout << "Edit Customer Purchase: ";
			cin >> customers[i].totalPurchase;
			cout << "\nCustomer updated successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void searchCustomer() {
	system("cls");
	int id;
	cout << "\nEnter Customer ID to search: ";
	cin >> id;
	for (int i = 0; i < customerCount; i++) {
		if (customers[i].id == id) {
			cout << "\nCustomer Found:\n";
			cout << "Name: " << customers[i].name << "\n";
			cout << "Phone number: " << customers[i].phone << "\n";
			cout << "Total Purchase: " << customers[i].totalPurchase << "\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void deleteCustomer() {
	system("cls");
	int id;
	cout << "\nEnter Customer ID to delete: ";
	cin >> id;
	for (int i = 0; i < customerCount; i++) {
		if (customers[i].id == id) {
			for (int j = i; j < customerCount - 1; j++) {
				customers[j] = customers[j + 1];
			}
			customerCount--;
			cout << "\nCustomer deleted successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void displayCustomer() {
	system("cls");
	if (customerCount == 0) {
		cout << "\nNo customers added yet.\n";
		return;
	}
	cout << "\nID\tName\t\t	Phone Number\t\tTotal Purchase\n";
	for (int i = 0; i < customerCount; i++) {
		cout<< customers[i].id << "\t"
			<< customers[i].name << "\t"
			<< customers[i].phone << "\t"
			<< customers[i].totalPurchase << "\n";


	}
}

//=====================functions for employee==============
void addEmployee() {
	system("cls");
	cout << "\nEnter Employee ID: ";
	cin >> employees[employCount].id;
	cin.ignore();
	cout << "Enter the name of the Employee: ";
	getline(cin, employees[employCount].name);
	cout << "Enter the Employee's Phone Number: ";
	getline(cin, employees[employCount].phone);
	cout << "Enter the Employee's Position: ";
	getline(cin, employees[employCount].position);
	cout << "Enter the Employee's Salary: ";
	cin >> employees[employCount].salary;
	employCount++;
	cout << "Employee added successfully..!";

}


void updateEmployee() {
	system("cls");
	int id;
	cout << "Enter the Employee's ID to edit: ";
	cin >> id;
	for (int i = 0; i < employCount; i++) {
		if (employees[i].id == id) {
			cin.ignore();
			cout << "Edit Employee Name: ";
			getline(cin, employees[i].name);
			cout << "Edit Employee Phone number: ";
			getline(cin, employees[i].phone);
			cout << "Edit Employee Position: ";
			getline(cin, employees[i].position);
			cout << "Edit Employee Salary: ";
			cin >> employees[i].salary;
			cout << "\nEmployee updated successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
	
}

void searchEmployee() {
	system("cls");
	int id;	
	cout << "\nEnter Employee ID to search: ";
	cin >> id;
	for (int i = 0; i < employCount; i++) {
		if (employees[i].id == id) {
			cout << "\nEmployee Found:\n";
			cout << "Name: " << employees[i].name << "\n";
			cout << "Phone number: " << employees[i].phone << "\n";
			cout << "Position: " << employees[i].position << "\n";
			cout << "Salary: " << employees[i].salary << "\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void deleteEmployee() {
	system("cls");
	int id;
	cout << "\nEnter Employee ID to delete: ";
	cin >> id;

	for (int i = 0; i < employCount; i++) {
		if (employees[i].id == id) {
			for (int j = i; j < employCount - 1; j++) {
				employees[j] = employees[j + 1];
			}
			employCount--;
			cout << "\nEmployee deleted successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void displayEmployee() {
	if (employCount == 0) {
		cout << "\nNo employees added yet.\n";
		return;
	}
	cout << "\nID\tName\t\tPhone Number\tPosition\tSalary\n";
	for (int i = 0; i < employCount; i++) {
		cout << employees[i].id << "\t" << employees[i].name << "\t" << employees[i].phone << "\t" << employees[i].position << "\t" << employees[i].salary << "\n";
	}

}

//=========================Functions for supplier=================
void addSupply() {
	system("cls");
	if (supplyCount < 20) {
		cout << "Enter Supplier ID: ";
		cin >> supplyers[supplyCount].id;
		cin.ignore();
		cout << "Enter Supplier Name: ";
		getline(cin, supplyers[supplyCount].name);
		cout << "Enter Supplier Status: ";
		getline(cin, supplyers[supplyCount].status);
		supplyCount++;
		cout << "Supplier added successfully..!" << endl;
	}
	else {
		cout << "Supplier limit reached..!" << endl;
	}
}


void updateSupply() {
	system("cls");
	int id;
	cout << "Enter the Supplier's ID to edit: ";
	cin >> id;
    for (int i = 0; i < supplyCount; i++) {
		if (supplyers[i].id == id) {
			cin.ignore();
			cout << "Edit Supplier Name: ";
			getline(cin, supplyers[i].name);
			cout << "Edit Supplier Status: ";
			getline(cin, supplyers[i].status);
			cout << "\nSupplier updated successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void searchSupply() {
	system("cls");
	int id;
	cout << "\nEnter Supplier ID to search: ";
	cin >> id;
	for (int i = 0; i < supplyCount; i++) {
		if (supplyers[i].id == id) {
			cout << "\nSupplier Found:\n";
			cout << "Name: " << supplyers[i].name << "\n";
			cout << "Status: " << supplyers[i].status << "\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void deleteSupply() {
	system("cls");
	int id;
	cout << "\nEnter Supplier ID to delete: ";
	cin >> id;
	for (int i = 0; i < supplyCount; i++) {
		if (supplyers[i].id == id) {
			for (int j = i; j < supplyCount - 1; j++) {
				supplyers[j] = supplyers[j + 1];
			}
			supplyCount--;
			cout << "\nSupplier deleted successfully!\n";
			return;
		}
	}
	cout << "Record not found..!" << endl;
}

void displaySupply() {
	system("cls");
	if (supplyCount == 0) {
		cout << "\nNo suppliers added yet.\n";
		return;
	}
	cout << "\nID\tName\t\tStatus\n";
	for (int i = 0; i < supplyCount; i++) {
		cout << supplyers[i].id << "\t" << supplyers[i].name << "\t" << supplyers[i].status << "\n";
	}
}





//========================MAIN FUNCTION==========================
int main() {
	int select, funtionSelect;
	float saleArray[50], purchaseArray[50];

	loadItems();
	loadSales(saleArray);
	loadPurchase(purchaseArray);
	loadCustomers();
	loadEmployees();
	loadSuppliers();

	while (true) {
		system("cls");
		golden();
		cout << "****************************************\n";
		cout << "*     WELCOME TO SUPERMARKET MART      *\n";
		cout << "****************************************\n\n";
        reset();
		pink();
		cout << "**************\n";
		cout << "*  MAIN MENU *\n";
		cout << "**************\n";
		reset();
		cout << "1. Stock Management\n";
		cout << "2. Sales Management\n";
		cout << "3. Purchases Management\n";
		cout << "4. Customer Management\n";
		cout << "5. Employee Management\n";
		cout << "6. Supply Chain Management\n";
		cout << "7. Exit the Mart\n";

		


		cout << "Select your Choice: ";
		cin >> select;

		if (select == 7)
			saveItems();
			saveSales(saleArray);
			savePurchase(purchaseArray);
			saveCustomers();
			saveEmployees();
			saveSuppliers();
			cout << "All data saved. Exiting...\n";
			break;
		}


		switch (select) {
			// for stock
		case 1: {
			system("cls");
			while (true) {
				itemColor();
				cout << "******************************\n";
				cout << "*      Stock Management      *\n";
				cout << "******************************\n\n";
				reset();
				pink();
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				reset();
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Search Record\n";
				cout << "4. Delete Record\n";
				cout << "5. Display Record\n";
				cout << "6. Go back to the main menu\n";

				cout << "Select your Choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addItems();
					break;
				}



				case 2: {
					updateItems();
					break;
				}



				case 3: {
					searchItems();
					break;
				}



				case 4: {
					deleteItems();
					break;
				}



				case 5: {
					displayItems();
					break;
				}



				case 6: {

					break;
				}



				default: {
					cout << "Invalid Choice selected...!" << endl;
					break;
				}
				}
				if (funtionSelect == 6) {
					break;
				}
				cout << "Press the any key to continue....." << endl;
				_getch();
			}
			
			break;
		}



		case 2: {
			system("cls");
			while (true) {
				salesColor();
				cout << "******************************\n";
				cout << "*      Sales Management      *\n";
				cout << "******************************\n\n";
				reset();
				pink();
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				reset();
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Search Record\n";
				cout << "4. Delete Record\n";
				cout << "5. Display Record\n";
				cout << "6. Total Sales\n";
				cout << "7. Go back to the main menu\n";
				cout << "*******************************\n";

				cout << "Select your Choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addSale(saleArray);
					break;
				}



				case 2: {
					updateSale(saleArray);
					break;
				}



				case 3: {
					searchSale(saleArray);
					break;
				}



				case 4: {
					deleteSale(saleArray);
					break;
				}



				case 5: {
					displaySale(saleArray);
					break;
				}



				case 6: {
					totSale(saleArray);
					break;
				}



				default: {
					cout << "Invalid Choice selected...!" << endl;
					break;
				}
				}
				if (funtionSelect == 7) {
					break;
				}
			    cout << "Press the any key to continue....." << endl;
				_getch();
			}
			break;

		}


		case 3: {
			system("cls");
			while (true) {
				purchaseColor();
				cout << "************************************\n";
				cout << "*      Purchases Management        *\n";
				cout << "************************************\n\n";
				reset();
				pink();
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				reset();
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Search Record\n";
				cout << "4. Delete Record\n";
				cout << "5. Display Record\n";
				cout << "6. Total Purchase\n";
				cout << "7. Go back to the main menu\n";
				cout << "**************************************\n";

				cout << "Select your Choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addPurchase(purchaseArray);
					break;
				}



				case 2: {
					updatePurchase(purchaseArray);
					break;
				}



				case 3: {
					searchPurchase(purchaseArray);
					break;
				}



				case 4: {
					deletePurchase(purchaseArray);
					break;
				}



				case 5: {
					displayPurchase(purchaseArray);
					break;
				}



				case 6: {
					totPurchase(purchaseArray);
					break;
				}



				default: {
					cout << "Invalid Choice selected...!" << endl;
				}
				}
				if (funtionSelect == 7) {
					break;
				}
				cout << "Press the any key to continue....." << endl;
				_getch();
			}
			break;

		}

		case 4: {
			system("cls");
			while (true) {
				customerColor();
				cout << "************************************\n";
				cout << "*      Customer Management        *\n";
				cout << "************************************\n\n";
				reset();
				pink();
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Delete Record\n";
				cout << "4. Search Record\n";
				cout << "5. Display Record\n";
				cout << "6. Total Purchase\n";
				cout << "7. Go back to the main menu\n";
				cout << "**************************************\n";

				cout << "Enter your choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addCustomer();
					break;
				}
				case 2: {
					updateCustomer();
					break;
				}
				case 3: {
					deleteCustomer();
					break;
				}
				case 4: {
					searchCustomer();
					break;
				}
				case 5: {
					displayCustomer();
					break;
				}

				default: {
					cout << "\nInvalid choice! Try again.\n";
				}
				}
				if (funtionSelect == 7) break;
				cout << "\n\nPress any key to continue...\n";
				_getch();
			}

			break;
		}

		case 5: {
			system("cls");
			while (true) {
				cout << "************************************\n";
				cout << "*       Employee Management        *\n";
				cout << "************************************\n\n";
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Search Record\n";
				cout << "4. Delete Record\n";
				cout << "5. Display All Employee names\n";
				cout << "6. Go back to the main menu\n";
				cout << "*************************************\n";

				cout << "Select your Choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addEmployee();
					break;
				}



				case 2: {
					updateEmployee();
					break;
				}



				case 3: {
					searchEmployee();
					break;
				}



				case 4: {
					deleteEmployee();
					break;
				}



				case 5: {
					displayEmployee();
					break;
				}



				default: {
					cout << "Invalid Choice selected...!" << endl;
				}
				}
				if (funtionSelect == 6) {
					break;
				}
				cout << "Press the any key to continue....." << endl;
				_getch();
			}

			break;
		}

		case 6: {
			system("cls");
			while (true) {
				supplierColor();
				cout << "************************************\n";
				cout << "*    Supply Chain Management       *\n";
				cout << "************************************\n\n";
				reset();
				pink();
				cout << "**********\n";
				cout << "*  MENU  *\n";
				cout << "**********\n";
				reset();
				cout << "1. Add Record\n";
				cout << "2. Update Record\n";
				cout << "3. Search Record\n";
				cout << "4. Delete Record\n";
				cout << "5. Display Record\n";
				cout << "6. Total Purchase\n";
				cout << "7. Go back to the main menu\n";
				cout << "************************************\n";

				cout << "Enter your choice: ";
				cin >> funtionSelect;

				switch (funtionSelect) {
				case 1: {
					addSupply();
					break;
				}
				case 2: {
					updateSupply();
					break;
				}
				case 3: {
					deleteSupply();
					break;
				}
				case 4: {
					searchSupply();
					break;
				}
				case 5: {
					displaySupply();
					break;
				}
				case 6: {

					break;
				}
				default: {
					cout << "\nInvalid choice! Try again.\n";
				}
				}
				if (funtionSelect == 7) break;
				cout << "\n\nPress any key to continue...\n";
				_getch();
			    }

			break;
		    }
		}
	}
