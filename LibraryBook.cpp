#include "LibraryBook.h"
#include <iostream>
#include <iomanip>

LibraryBook::LibraryBook() {
    bookID = 0;
    title = "";
    author = "";
    borrowerName = "";
    daysBorrowed = 0;
    isBorrowed = false;
}

LibraryBook::LibraryBook(int id, std::string t, std::string auth) {
    bookID = id;
    title = t;
    author = auth;
    borrowerName = "";
    daysBorrowed = 0;
    isBorrowed = false;
}

LibraryBook::~LibraryBook() {
    if (bookID != 0) {
        std::cout << "[Destructor]: Book ID " << bookID << " (\"" << title << "\") object destroyed.\n";
    }
}

int LibraryBook::getBookID() const { return bookID; }
std::string LibraryBook::getTitle() const { return title; }
std::string LibraryBook::getAuthor() const { return author; }
std::string LibraryBook::getBorrowerName() const { return borrowerName; }
int LibraryBook::getDaysBorrowed() const { return daysBorrowed; }
bool LibraryBook::getBorrowStatus() const { return isBorrowed; }

void LibraryBook::setBookID(int id) { bookID = id; }
void LibraryBook::setTitle(std::string t) { title = t; }
void LibraryBook::setAuthor(std::string auth) { author = auth; }
void LibraryBook::setBorrowerName(std::string name) { borrowerName = name; }
void LibraryBook::setDaysBorrowed(int days) { daysBorrowed = days; }
void LibraryBook::setBorrowStatus(bool status) { isBorrowed = status; }

void LibraryBook::borrowBook(std::string name, int days) {
    isBorrowed = true;
    borrowerName = name;
    daysBorrowed = days;
}

void LibraryBook::returnBook() {
    isBorrowed = false;
    borrowerName = "";
    daysBorrowed = 0;
}
double LibraryBook::calculateFine() const {
    const int MAX_ALLOWED_DAYS = 5;
    const double FINE_PER_DAY = 2.0;
    
    if (isBorrowed && daysBorrowed > MAX_ALLOWED_DAYS) {
        return (daysBorrowed - MAX_ALLOWED_DAYS) * FINE_PER_DAY;
    }
    return 0.0;
}

void LibraryBook::displayBookDetails() const {
    std::cout << "ID: " << bookID 
              << " | Title: " << title 
              << " | Author: " << author;
    if (isBorrowed) {
        std::cout << " | Status: Borrowed by " << borrowerName 
                  << " (" << daysBorrowed << " days)";
        double fine = calculateFine();
        if (fine > 0) {
            std::cout << " [OVERDUE - Fine: $" << std::fixed << std::setprecision(2) << fine << "]";
        }
    } else {
        std::cout << " | Status: Available";
    }
    std::cout << "\n";
}