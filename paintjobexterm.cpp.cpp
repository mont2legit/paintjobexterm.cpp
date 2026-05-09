// paintjobexterm.cpp.cpp : This program calculates the estimated cost of a paint job by asking the user for the number of rooms, the wall space in each room, and the price of paint, then displaying the gallons of paint needed, labor hours, paint cost, labor charges, and total cost.
//

#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes
double calcGallons(double squareFeet);
double calcLaborHours(double gallons);
double calcPaintCost(double gallons, double pricePerGallon);
double calcLaborCost(double hours);

int main() {
    int rooms;
    double pricePerGallon;
    double totalSquareFeet = 0, squareFeet;

    // Input validation for number of rooms
    do {
        cout << "Enter the number of rooms: ";
        cin >> rooms;

        if (rooms < 1)
            cout << "Number of rooms must be at least 1.\n";

    } while (rooms < 1);

    // Input validation for paint price
    do {
        cout << "Enter the price of paint per gallon: ";
        cin >> pricePerGallon;

        if (pricePerGallon < 10.0)
            cout << "Price of paint must be at least $10.00.\n";

    } while (pricePerGallon < 10.0);

    // Get square footage for each room
    for (int i = 1; i <= rooms; i++) {
        do {
            cout << "Enter square feet of wall space for room " << i << ": ";
            cin >> squareFeet;

            if (squareFeet < 0)
                cout << "Square footage cannot be negative.\n";

        } while (squareFeet < 0);

        totalSquareFeet += squareFeet;
    }

    // Calculations
    double gallons = calcGallons(totalSquareFeet);
    double laborHours = calcLaborHours(gallons);
    double paintCost = calcPaintCost(gallons, pricePerGallon);
    double laborCost = calcLaborCost(laborHours);
    double totalCost = paintCost + laborCost;

    // Display results
    cout << fixed << setprecision(2);

    cout << "\nPaint Job Estimate\n";
    cout << "-------------------\n";
    cout << "Gallons of paint required: " << gallons << endl;
    cout << "Hours of labor required: " << laborHours << endl;
    cout << "Cost of paint: $" << paintCost << endl;
    cout << "Labor charges: $" << laborCost << endl;
    cout << "Total cost of the paint job: $" << totalCost << endl;

    return 0;
}

// Function definitions
double calcGallons(double squareFeet) {
    return squareFeet / 110.0;
}

double calcLaborHours(double gallons) {
    return gallons * 8;
}

double calcPaintCost(double gallons, double pricePerGallon) {
    return gallons * pricePerGallon;
}

double calcLaborCost(double hours) {
    return hours * 25.0;
}