#include <iostream>
using namespace std;

int main() {
    // Declare two variables to store the numbers
    int num1, num2;

    // Ask the user to enter two numbers
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Calculate sum, difference, and product
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;

    // Display the results
    cout << "\nSum = " << sum << endl;
    cout << "Difference = " << difference << endl;
    cout << "Product = " << product << endl;

    return 0;
}
