// FitnessMembershipSystem.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
// Function to create account
void createAccount(string& name, int& membershipNumber, int& credits) {
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter membership number: ";
    cin >> membershipNumber;

    do {
        cout << "Enter initial session credits (>=1): ";
        cin >> credits;
        if (credits < 1) cout << "Error: Must have at least 1 credit.\n";
    } while (credits < 1);

    cin.ignore(); 
}
// Function to add session credits
void addSessionCredits(int& credits) {
    int add;
    do {
        cout << "Enter number of credits to add (positive integer): ";
        cin >> add;
        if (add <= 0) cout << "Error: Please enter a positive number.\n";
    } while (add <= 0);
    credits += add;
    cout << add << " credits added successfully.\n";
}
// Function to book a session
void bookSession(int& credits) {
    if (credits > 0) {
        credits -= 1;
        cout << "Session booked successfully. Remaining credits: " << credits << endl;
    }
    else {
        cout << "Error: Not enough credits to book a session.\n";
    }
}

// Function to check remaining credits
void checkCredits(const int& credits) {
    cout << "Current session credits: " << credits << endl;
}

// Function to display account details
void displayAccountDetails(const string& name, const int& membershipNumber, const int& credits) {
    cout << "\n--- Account Details ---\n";
    cout << "Name: " << name << endl;
    cout << "Membership Number: " << membershipNumber << endl;
    cout << "Session Credits: " << credits << endl;
    cout << "-----------------------\n";
}



int main()
{
    string name;
    int membershipNumber;
    int credits;
    int choice;

    createAccount(name, membershipNumber, credits);

    do {
        cout << "\n--- Gym Membership Menu ---\n";
        cout << "1. Add Session Credits\n";
        cout << "2. Book Session\n";
        cout << "3. Check Credits\n";
        cout << "4. Display Account Details\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // Clear newline

        switch (choice) {
        case 1: addSessionCredits(credits); break;
        case 2: bookSession(credits); break;
        case 3: checkCredits(credits); break;
        case 4: displayAccountDetails(name, membershipNumber, credits); break;
        case 5: cout << "Exiting program.\n"; break;
        default: cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 5);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
