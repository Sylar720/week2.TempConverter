#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main() {
    while (true) {
        // ask user for conversion type
        cout << "What conversion would you like to perform?" << endl;
        cout << "a. Celsius to Fahrenheit" << endl;
        cout << "b. Fahrenheit to Celsius" << endl;
        cout << "c. Celsius to Kelvin" << endl;
        cout << "d. Kelvin to Celsius" << endl;
        cout << "e. Fahrenheit to Kelvin" << endl;
        cout << "f. Kelvin to Fahrenheit" << endl;
        cout << "Enter your choice (a-f): ";

        string choice;
        cin >> choice;

        double inputTemp;
        bool valid = true;

        if (choice == "a") {
            cout << "Enter temperature in Celsius: ";
            if (cin >> inputTemp) {
                double fahrenheit = (inputTemp * 9.0 / 5.0) + 32;
                cout << inputTemp << "C is " << fahrenheit << "F" << endl;
            }
            else {
                valid = false;
            }
        }
        else if (choice == "b") {
            cout << "Enter temperature in Fahrenheit: ";
            if (cin >> inputTemp) {
                double celsius = (inputTemp - 32) * 5.0 / 9.0;
                cout << inputTemp << "F is " << celsius << "C" << endl;
            }
            else {
                valid = false;
            }
        }
        else if (choice == "c") {
            cout << "Enter temperature in Celsius: ";
            if (cin >> inputTemp) {
                double kelvin = inputTemp + 273.15;
                cout << inputTemp << "C is " << kelvin << " K" << endl;
            }
            else {
                valid = false;
            }
        }
        else if (choice == "d") {
            cout << "Enter temperature in Kelvin: ";
            if (cin >> inputTemp) {
                double celsius = inputTemp - 273.15;
                cout << inputTemp << " K is " << celsius << "C" << endl;
            }
            else {
                valid = false;
            }
        }
        else if (choice == "e") {
            cout << "Enter temperature in Fahrenheit: ";
            if (cin >> inputTemp) {
                double kelvin = (inputTemp - 32) * 5.0 / 9.0 + 273.15;
                cout << inputTemp << "F is " << kelvin << " K" << endl;
            }
            else {
                valid = false;
            }
        }
        else if (choice == "f") {
            cout << "Enter temperature in Kelvin: ";
            if (cin >> inputTemp) {
                double fahrenheit = (inputTemp - 273.15) * 9.0 / 5.0 + 32;
                cout << inputTemp << " K is " << fahrenheit << "F" << endl;
            }
            else {
                valid = false;
            }
        }
        else {
            cout << "Invalid choice. Please enter a valid option (a-f)." << endl;
            continue;
        }

        if (!valid) {
            cout << "Invalid input. Please enter a valid number." << endl;
            // clear error and ignore wrong input
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // ask user if they want to perform another conversion
        cout << "Do you want to perform another conversion? (yes/no): ";
        string continueChoice;
        cin >> continueChoice;
        if (continueChoice != "yes") {
            cout << "Thank you for using the Temperature Converter!" << endl;
            break;
        }
    }

    return 0;
}