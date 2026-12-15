// Tempeartue Anyalsis.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    double temperatures[7];
    double total = 0, average;
    double highest, lowest;

    for (int i = 0; i < 7; i++) {
        cout << "Enter temperature for day " << (i + 1) << ": ";
        cin >> temperatures[i];
        total += temperatures[i];
    }

    // Calculate average
    average = total / 7;
    // Find highest and lowest
        highest = temperatures[0];
    lowest = temperatures[0];
    for (int i = 1; i < 7; i++) {
        if (temperatures[i] > highest)
            highest = temperatures[i];
        if (temperatures[i] < lowest)
            lowest = temperatures[i];
    }
    // Display results
    cout << "\nAverage Temperature for the week: " << average << endl;
    cout << "Highest Temperature: " << highest << endl;
    cout << "Lowest Temperature: " << lowest << endl;
    cout << "All Recorded Temperatures: ";
    for (int i = 0; i < 7; i++)
        cout << temperatures[i] << " ";
    cout << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

