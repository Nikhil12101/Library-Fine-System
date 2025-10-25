#include <iostream>
#include <iomanip>
using namespace std;

// Function to calculate fine based on number of days late
double calculateFine(int daysLate) {
    double fine = 0.0;
    
    if (daysLate <= 0) {
        return 0.0;
    }
    else if (daysLate <= 5) {
        // ₹1 per day for first 5 days
        fine = daysLate * 1.0;
    }
    else if (daysLate <= 10) {
        // ₹1 per day for first 5 days + ₹2 per day for next 5 days
        fine = (5 * 1.0) + ((daysLate - 5) * 2.0);
    }
    else {
        // ₹1 for first 5 + ₹2 for next 5 + ₹5 for remaining days
        fine = (5 * 1.0) + (5 * 2.0) + ((daysLate - 10) * 5.0);
    }
    
    return fine;
}

int main() {
    int numBooks;
    double totalFine = 0.0;
    
    // Display header
    cout << "\n========================================\n";
    cout << "   LIBRARY FINE CALCULATOR SYSTEM\n";
    cout << "========================================\n\n";
    
    // Display fine structure
    cout << "Fine Structure:\n";
    cout << "  - Days 1-5:   ₹1 per day\n";
    cout << "  - Days 6-10:  ₹2 per day\n";
    cout << "  - Days 11+:   ₹5 per day\n";
    cout << "========================================\n\n";
    
    // Get number of books
    cout << "Enter the number of books: ";
    cin >> numBooks;
    
    // Validate input
    if (numBooks <= 0) {
        cout << "\nInvalid input! Number of books must be positive.\n";
        return 1;
    }
    
    cout << "\n";
    
    // Loop through each book
    for (int i = 1; i <= numBooks; i++) {
        int daysLate;
        
        cout << "Book " << i << ":\n";
        cout << "  Enter number of days late: ";
        cin >> daysLate;
        
        // Calculate fine for this book
        double fine = calculateFine(daysLate);
        totalFine += fine;
        
        // Display result for this book
        cout << fixed << setprecision(2);
        cout << "  Fine for Book " << i << ": ₹" << fine << "\n\n";
    }
    
    // Display total fine
    cout << "========================================\n";
    cout << "Total Fine for " << numBooks << " book(s): ₹" << totalFine << "\n";
    cout << "========================================\n\n";
    
    return 0;
}