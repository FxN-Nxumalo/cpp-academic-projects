// TechStorePurchaseSystem.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    string gadgets[8] = {
           "Wireless Mouse", "Bluetooth Speaker", "USB Flash Drive", "Gaming Keyboard",
           "Noise-Cancelling Headphones", "Smartwatch", "External Hard Drive", "Portable Charger"
    };
    double prices[8] = { 150.0, 250.0, 100.0, 500.0, 750.0, 1200.0, 1000.0, 300.0 };
    // Step 1: Ask the user for their name.
    string firstName, lastName;
    cout << "Enter your first name: ";
    getline(cin, firstName);
    cout << "Enter your last name: ";
    getline(cin, lastName);
    // Step 2: Display the gadget catalogue.
    cout << "\n*** Tech Store Gadget Catalogue ***\n";
    cout << left << setw(4) << "No" << setw(35) << "Gadget" << setw(12) << "Price (R)\n";
    cout << string(55, '-') << "\n";
    for (int i = 0; i < 8; ++i) {
        cout << setw(4) << (i + 1) << setw(35) << gadgets[i]
            << "R " << fixed << setprecision(2) << prices[i] << '\n';
    }
    //Step 3: Allow the user to select up to ten things.
    const int MAX_ITEMS = 10;
    double subtotal = 0.0;
    string boughtItems[MAX_ITEMS];
    int boughtQty[MAX_ITEMS];
    double boughtPrice[MAX_ITEMS];
    int count = 0;
    cout << "\nYou can select up to " << MAX_ITEMS << " items. Enter 0 to finish early.\n";

    for (int i = 0; i < MAX_ITEMS; ++i) {
        int itemNum;
        cout << "\nEnter item number (1-8) or 0 to finish: ";
        if (!(cin >> itemNum)) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a number.\n";
            --i; continue;
        }
        if (itemNum == 0) break;
        if (itemNum < 1 || itemNum > 8) {
            cout << "Invalid item number. Try again.\n";
            --i; continue;
        }

        int qty;
        cout << "Enter quantity for " << gadgets[itemNum - 1] << ": ";
        if (!(cin >> qty) || qty <= 0) {
            cin.clear(); cin.ignore(10000, '\n');
            cout << "Invalid quantity. Try again.\n";
            --i; continue;
        }
        // Store item details
        boughtItems[count] = gadgets[itemNum - 1];
        boughtQty[count] = qty;
        boughtPrice[count] = prices[itemNum - 1] * qty;
        subtotal += boughtPrice[count];
        count++;
    }
    //Step 4: Apply discount if subtotal exceeds R2000
    double discount = (subtotal > 2000.0) ? subtotal * 0.15 : 0.0;
    double finalTotal = subtotal - discount;
    // Step 5: Display the purchasing summary.
    cout << "\n*** Purchase Summary for " << firstName << " " << lastName << " ***\n";
    cout << left << setw(30) << "Item" << setw(10) << "Qty" << setw(12) << "Total (R)\n";
    cout << string(55, '-') << "\n";
    for (int i = 0; i < count; ++i) {
        cout << left << setw(30) << boughtItems[i]
            << setw(10) << boughtQty[i]
            << "R " << fixed << setprecision(2) << boughtPrice[i] << '\n';
    }

    cout << string(55, '-') << "\n";
    cout << left << setw(30) << "Subtotal:" << "R " << subtotal << '\n';
    cout << left << setw(30) << "Discount (if any):" << "R " << discount << '\n';
    cout << left << setw(30) << "Final Total:" << "R " << finalTotal << '\n';

    cout << "\nThank you for shopping with us!\n";
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
