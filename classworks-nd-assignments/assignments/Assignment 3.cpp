#include <iostream>
using namespace std;

int main() {
    double purchaseAmount, salesTax, totalAmount;

    // Ask the user for the total purchase amount
    cout << "Enter total purchase amount: ";
    cin >> purchaseAmount;

    // Calculate 6% sales tax
    salesTax = purchaseAmount * 0.06;

    // Calculate total amount including tax
    totalAmount = purchaseAmount + salesTax;

    // Display the results
    cout << "\nSales Tax (6%) = " << salesTax << endl;
    cout << "Total Amount (including tax) = " << totalAmount << endl;

    return 0;
}
