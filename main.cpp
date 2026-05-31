#include <iostream>
#include "LibraryBook.h"
#include "Functions.h"

int main() {
    LibraryBook libraryArray[MAX_BOOKS]; 
    int currentBookCount = 0;
    int clientChoice = 0;

    std::cout << "=== KIGALI INDEPENDENT UNIVERSITY ===\n";
    std::cout << "System Initialization: Library Book Borrowing Dashboard\n";

    do {
        std::cout << "\n==================================\n";
        std::cout << "       MAIN MANAGEMENT MENU       \n";
        std::cout << "==================================\n";
        std::cout << "1. Add New Book\n";
        std::cout << "2. Display All Books\n";
        std::cout << "3. Borrow Book\n";
        std::cout << "4. Return Book\n";
        std::cout << "5. Search Book by ID\n";
        std::cout << "6. Display Overdue Books\n";
        std::cout << "7. Calculate Total Fines\n";
        std::cout << "8. Exit System Execution\n";
        std::cout << "----------------------------------\n";
        std::cout << "Select Operation Option (1-8): ";
        
        std::cin >> clientChoice;

        switch(clientChoice) {
            case 1:
                addBook(libraryArray, currentBookCount);
                break;
            case 2:
                displayBooks(libraryArray, currentBookCount);
                break;
            case 3:
                borrowBookMenu(libraryArray, currentBookCount);
                break;
            case 4:
                returnBookMenu(libraryArray, currentBookCount);
                break;
            case 5:
                searchBook(libraryArray, currentBookCount);
                break;
            case 6:
                displayOverdueBooks(libraryArray, currentBookCount);
                break;
            case 7:
                calculateTotalFines(libraryArray, currentBookCount);
                break;
            case 8:
                std::cout << "Terminating session process... Cleaning allocated runtime storage entities.\n";
                break;
            default:
                std::cout << "Invalid input. Please pick a numerical value between 1 and 8.\n";
        }
    } while (clientChoice != 8);

    return 0;
}