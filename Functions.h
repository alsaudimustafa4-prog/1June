#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include "LibraryBook.h"

const int MAX_BOOKS = 100;

void addBook(LibraryBook library[], int& bookCount);
void displayBooks(const LibraryBook library[], int bookCount);
void searchBook(const LibraryBook library[], int bookCount);
void borrowBookMenu(LibraryBook library[], int bookCount);
void returnBookMenu(LibraryBook library[], int bookCount);
void displayOverdueBooks(const LibraryBook library[], int bookCount);
void calculateTotalFines(const LibraryBook library[], int bookCount);

#endif