#include "Functions.h"
#include <iostream>
#include <string>

void addBook(LibraryBook library[], int& bookCount) {
    if (bookCount >= MAX_BOOKS) {
        std::cout << "Error: Library collection capacity is completely full!\n";
        return;
    }

    int id;
    std::string title, author;

    std::cout << "Enter unique Book ID (Integer): ";
    std::cin >> id;
    std::cin.ignore();

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == id) {
            std::cout << "Error: A book with ID " << id << " already exists!\n";
            return;
        }
    }

    std::cout << "Enter Book Title: ";
    std::getline(std::cin, title);
    std::cout << "Enter Author Name: ";
    std::getline(std::cin, author);

    library[bookCount] = LibraryBook(id, title, author);
    bookCount++;
    std::cout << "Book record safely cataloged successfully!\n";
}

void displayBooks(const LibraryBook library[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "The collection database is currently empty.\n";
        return;
    }
    std::cout << "\n--- Current Library Inventory ---\n";
    for (int i = 0; i < bookCount; i++) {
        library[i].displayBookDetails();
    }
}

void searchBook(const LibraryBook library[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "The database is empty.\n";
        return;
    }
    int searchID;
    std::cout << "Enter Book ID to look up: ";
    std::cin >> searchID;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == searchID) {
            std::cout << "Match Found:\n";
            library[i].displayBookDetails();
            return;
        }
    }
    std::cout << "Book ID " << searchID << " not explicitly registered here.\n";
}

void borrowBookMenu(LibraryBook library[], int bookCount) {
    int searchID;
    std::cout << "Enter Book ID you want to check out: ";
    std::cin >> searchID;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == searchID) {
            if (library[i].getBorrowStatus()) {
                std::cout << "Sorry, this book is currently checked out by " << library[i].getBorrowerName() << ".\n";
                return;
            }
            
            std::string borrower;
            int days;
            std::cin.ignore();
            std::cout << "Enter Student Borrower Name: ";
            std::getline(std::cin, borrower);
            std::cout << "Enter estimated allocation days: ";
            std::cin >> days;

            library[i].borrowBook(borrower, days);
            std::cout << "Checkout marked successful!\n";
            return;
        }
    }
    std::cout << "Book ID target matching failed.\n";
}

void returnBookMenu(LibraryBook library[], int bookCount) {
    int searchID;
    std::cout << "Enter Book ID being returned: ";
    std::cin >> searchID;

    for (int i = 0; i < bookCount; i++) {
        if (library[i].getBookID() == searchID) {
            if (!library[i].getBorrowStatus()) {
                std::cout << "This book record is already listed as inside the physical stacks!\n";
                return;
            }
            
            double fine = library[i].calculateFine();
            if (fine > 0) {
                std::cout << "Warning! Book returned late. Total Fine Due: $" << fine << "\n";
            }
            library[i].returnBook();
            std::cout << "Book returned securely. Inventory status reset.\n";
            return;
        }
    }
    std::cout << "Book ID target validation failed.\n";
}

void displayOverdueBooks(const LibraryBook library[], int bookCount) {
    bool detectedOverdue = false;
    std::cout << "\n--- Overdue Books Record Check ---\n";
    for (int i = 0; i < bookCount; i++) {
        if (library[i].calculateFine() > 0) {
            library[i].displayBookDetails();
            detectedOverdue = true;
        }
    }
    if (!detectedOverdue) {
        std::cout << "Excellent! Zero overdue records exist at this moment.\n";
    }
}

void calculateTotalFines(const LibraryBook library[], int bookCount) {
    double totalAccumulatedFines = 0;
    for (int i = 0; i < bookCount; i++) {
        totalAccumulatedFines += library[i].calculateFine();
    }
    std::cout << "Total projected pending fines across system collections: $" << totalAccumulatedFines << "\n";
}