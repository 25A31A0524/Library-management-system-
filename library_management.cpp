
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
};

void addBook() {
    Book b;
    ofstream file("library.txt", ios::app);

    cout << "Enter Book ID: ";
    cin >> b.id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    file << b.id << "|" << b.title << "|" << b.author << endl;
    file.close();

    cout << "Book added successfully!\n";
}

void viewBooks() {
    ifstream file("library.txt");
    string line;

    cout << "\n--- Library Books ---\n";
    while(getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

void searchBook() {
    ifstream file("library.txt");
    string line, keyword;
    bool found = false;

    cin.ignore();
    cout << "Enter title to search: ";
    getline(cin, keyword);

    while(getline(file, line)) {
        if(line.find(keyword) != string::npos) {
            cout << line << endl;
            found = true;
        }
    }

    if(!found)
        cout << "Book not found!\n";

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addBook(); break;
            case 2: viewBooks(); break;
            case 3: searchBook(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}
