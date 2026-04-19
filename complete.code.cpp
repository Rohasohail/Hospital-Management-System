#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
    string products[] = {  "Laptop",  "Smartphone","Headphones", "Smartwatch"};
    int prices[] = { 500, 300, 50, 100 };

    int choice, quantity, total = 0;

    // Display product list
    cout << "Welcome to the Online Shopping System!\n";
    cout << "Available Products:\n";
    for (int i = 0; i < 4; i++) {
        cout << products[i] << " - $" << prices[i] << endl;
    }

    // User selects a product
    cout << "\nEnter the product number you want to buy (1-4): ";
    cin >> choice;

    // Check if choice is valid
    if (choice < 1 || choice > 4) {
        cout << "Invalid choice! Please select a valid product.\n";
        return 0;
    }

    // Ask for quantity
    cout << "Enter the quantity: ";
    cin >> quantity;

    // Calculate total price
    total = prices[choice - 1] * quantity;

    // Display order summary
    cout << "\nYou selected: " << products[choice - 1] << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Total Price: $" << total << endl;
    cout << "Thank you for shopping with us!\n";

    return 0;
}

	
                                                                     

