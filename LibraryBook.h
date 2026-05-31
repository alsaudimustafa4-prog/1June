#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <string>

class LibraryBook {
private:
    int bookID;
    std::string title;
    std::string author;
    std::string borrowerName;
    int daysBorrowed;
    bool isBorrowed; 

public:
    LibraryBook();
    LibraryBook(int id, std::string t, std::string auth);
    ~LibraryBook();

    int getBookID() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getBorrowerName() const;
    int getDaysBorrowed() const;
    bool getBorrowStatus() const;

    void setBookID(int id);
    void setTitle(std::string t);
    void setAuthor(std::string auth);
    void setBorrowerName(std::string name);
    void setDaysBorrowed(int days);
    void setBorrowStatus(bool status);

    void borrowBook(std::string name, int days);
    void returnBook();
    double calculateFine() const;
    void displayBookDetails() const;
};

#endif