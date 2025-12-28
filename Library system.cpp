#include <string>
#include<iostream>
using namespace std;

const int MAX_BOOKS = 100;

// Arrays لتخزين البيانات
string titles[MAX_BOOKS];
string authors[MAX_BOOKS];
bool available[MAX_BOOKS];

int bookCount = 0;

// ================= Functions =================

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        cout << "Library is full!\n";
        return;
    }

    cin.ignore();
    cout << "Enter book title: ";
    getline(cin, titles[bookCount]);

    cout << "Enter author name: ";
    getline(cin, authors[bookCount]);

    available[bookCount] = true; // Default = Available
    bookCount++;

    cout << "Book added successfully.\n";
}

int searchBook(string title) {
    for (int i = 0; i < bookCount; i++) {
        if (titles[i] == title) {
            return i;
        }
    }
    return -1;
}

void searchByTitle() {
    cin.ignore();
    string title;
    cout << "Enter book title to search: ";
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else {
        cout << "Book found!\n";
        cout << "Title: " << titles[index] << endl;
        cout << "Author: " << authors[index] << endl;
        cout << "Status: " << (available[index] ? "Available" : "Borrowed") << endl;
    }
}

void borrowBook() {
    cin.ignore();
    string title;
    cout << "Enter book title to borrow: ";
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else if (!available[index]) {
        cout << "Book is already borrowed.\n";
    } else {
        available[index] = false;
        cout << "Book borrowed successfully.\n";
    }
}

void returnBook() {
    cin.ignore();
    string title;
    cout << "Enter book title to return: ";
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1) {
        cout << "Book not found.\n";
    } else if (available[index]) {
        cout << "Book is already available.\n";
    } else {
        available[index] = true;
        cout << "Book returned successfully.\n";
    }
}

void displayBooks() {
    if (bookCount == 0) {
        cout << "No books in library.\n";
        return;
    }

    for (int i = 0; i < bookCount; i++) {
        cout << "\nBook #" << i + 1 << endl;
        cout << "Title: " << titles[i] << endl;
        cout << "Author: " << authors[i] << endl;
        cout << "Status: " << (available[i] ? "Available" : "Borrowed") << endl;
    }
}

// ================= Main =================

int main() {
    int choice;

    do {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Borrow a Book\n";
        cout << "4. Return a Book\n";
        cout << "5. Display All Books\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: searchByTitle(); break;
            case 3: borrowBook(); break;
            case 4: returnBook(); break;
            case 5: displayBooks(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}