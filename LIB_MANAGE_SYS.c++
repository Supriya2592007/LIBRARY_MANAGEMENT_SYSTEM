#include <iostream>
#include <vector>
using namespace std;

// Book class
class Book {
private:
    int bookId;
    string title;
    string author;
    bool isIssued;

public:
    Book(int id, string t, string a) {
        bookId = id;
        title = t;
        author = a;
        isIssued = false;
    }

    int getId() {
        return bookId;
    }

    void displayBook() {
        cout << "ID: " << bookId
             << " | Title: " << title
             << " | Author: " << author
             << " | Status: " << (isIssued ? "Issued" : "Available")
             << endl;
    }

    void issueBook() {
        if (!isIssued) {
            isIssued = true;
            cout << "Book issued successfully.\n";
        } else {
            cout << "Book is already issued.\n";
        }
    }

    void returnBook() {
        if (isIssued) {
            isIssued = false;
            cout << "Book returned successfully.\n";
        } else {
            cout << "Book was not issued.\n";
        }
    }
};

// Library class
class Library {
private:
    vector<Book> books;

public:
    void addBook() {
        int id;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));
        cout << "Book added successfully.\n";
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "No books in library.\n";
            return;
        }
        for (auto &b : books) {
            b.displayBook();
        }
    }

    void searchBook(int id) {
        for (auto &b : books) {
            if (b.getId() == id) {
                b.displayBook();
                return;
            }
        }
        cout << "Book not found.\n";
    }

    void issueBook(int id) {
        for (auto &b : books) {
            if (b.getId() == id) {
                b.issueBook();
                return;
            }
        }
        cout << "Book not found.\n";
    }

    void returnBook(int id) {
        for (auto &b : books) {
            if (b.getId() == id) {
                b.returnBook();
                return;
            }
        }
        cout << "Book not found.\n";
    }
};

// Main function
int main() {
    Library lib;
    int choice, id;

    do {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            lib.addBook();
            break;
        case 2:
            lib.displayBooks();
            break;
        case 3:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.searchBook(id);
            break;
        case 4:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.issueBook(id);
            break;
        case 5:
            cout << "Enter Book ID: ";
            cin >> id;
            lib.returnBook(id);
            break;
        case 6:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}
