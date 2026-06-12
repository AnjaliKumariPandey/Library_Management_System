#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool issued;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int memberID;
    string name;

    Member(int id, string n) {
        memberID = id;
        name = n;
    }
};

class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:
    void addBook() {
        int id;
        string title, author;

        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Title: ";
        getline(cin, title);

        cout << "Enter Author: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));
        cout << "Book Added Successfully!\n";
    }

    void addMember() {
        int id;
        string name;

        cout << "\nEnter Member ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));
        cout << "Member Added Successfully!\n";
    }

    void displayBooks() {
        if (books.empty()) {
            cout << "\nNo Books Available!\n";
            return;
        }

        cout << "\n===== BOOK LIST =====\n";
        for (Book &b : books) {
            cout << "ID: " << b.bookID
                 << "\nTitle: " << b.title
                 << "\nAuthor: " << b.author
                 << "\nStatus: " << (b.issued ? "Issued" : "Available")
                 << "\n-------------------\n";
        }
    }

    void searchBook() {
        int choice;
        cout << "\n1. Search by Title";
        cout << "\n2. Search by Author";
        cout << "\nEnter Choice: ";
        cin >> choice;
        cin.ignore();

        string key;
        cout << "Enter Search Text: ";
        getline(cin, key);

        bool found = false;

        for (Book &b : books) {
            if ((choice == 1 && b.title == key) ||
                (choice == 2 && b.author == key)) {

                cout << "\nBook Found!";
                cout << "\nID: " << b.bookID;
                cout << "\nTitle: " << b.title;
                cout << "\nAuthor: " << b.author;
                cout << "\nStatus: "
                     << (b.issued ? "Issued" : "Available") << endl;

                found = true;
            }
        }

        if (!found)
            cout << "Book Not Found!\n";
    }

    void issueBook() {
        int id;
        cout << "\nEnter Book ID to Issue: ";
        cin >> id;

        for (Book &b : books) {
            if (b.bookID == id) {
                if (!b.issued) {
                    b.issued = true;
                    cout << "Book Issued Successfully!\n";
                } else {
                    cout << "Book Already Issued!\n";
                }
                return;
            }
        }

        cout << "Book Not Found!\n";
    }

    void returnBook() {
        int id;
        cout << "\nEnter Book ID to Return: ";
        cin >> id;

        for (Book &b : books) {
            if (b.bookID == id) {
                if (b.issued) {
                    b.issued = false;
                    cout << "Book Returned Successfully!\n";
                } else {
                    cout << "Book Was Not Issued!\n";
                }
                return;
            }
        }

        cout << "Book Not Found!\n";
    }
};

int main() {
    Library lib;
    int choice;

    do {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Display Books";
        cout << "\n4. Search Book";
        cout << "\n5. Issue Book";
        cout << "\n6. Return Book";
        cout << "\n7. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: lib.addBook(); break;
            case 2: lib.addMember(); break;
            case 3: lib.displayBooks(); break;
            case 4: lib.searchBook(); break;
            case 5: lib.issueBook(); break;
            case 6: lib.returnBook(); break;
            case 7: cout << "Program Ended.\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while (choice != 7);

    return 0;
}