#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;
    int stock;
    double price;

public:
    Book() {
        title = "";
        author = "";
        stock = 0;
        price = 0;
    }

    void addBook() {
        cout << "\nEnter Book Title: ";
        cin.ignore();
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        cout << "Enter Stock Quantity: ";
        cin >> stock;
        cout << "Enter Book Price: ";
        cin >> price;
    }

    void displayBook() const {
        cout << "\nTitle: " << title
             << "\nAuthor: " << author
             << "\nStock: " << stock
             << "\nPrice: " << price << endl;
    }

    bool searchBook(string t) {
        return (t == title);
    }

    void sellBook(int quantity) {
        if (quantity <= stock) {
            stock -= quantity;
            cout << "Book Sold Successfully!" << endl;
        } else {
            cout << "Not enough stock!" << endl;
        }
    }
};

int main() {
    Book books[100];
    int count = 0;
    int choice;

    while (true) {
        cout << "\n==== BOOKSHOP MANAGEMENT SYSTEM ====\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Sell Book\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1) {
            books[count].addBook();
            count++;
        }
        else if (choice == 2) {
            for (int i = 0; i < count; i++) {
                cout << "\nBook " << i + 1 << " Details:";
                books[i].displayBook();
            }
        }
        else if (choice == 3) {
            cin.ignore();
            string title;
            cout << "Enter Book Title to Search: ";
            getline(cin, title);
            bool found = false;
            for (int i = 0; i < count; i++) {
                if (books[i].searchBook(title)) {
                    cout << "Book Found!" << endl;
                    books[i].displayBook();
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Book Not Found!" << endl;
        }
        else if (choice == 4) {
            cin.ignore();
            string title;
            int qty;
            cout << "Enter Book Title to Sell: ";
            getline(cin, title);
            for (int i = 0; i < count; i++) {
                if (books[i].searchBook(title)) {
                    cout << "Enter Quantity: ";
                    cin >> qty;
                    books[i].sellBook(qty);
                    break;
                }
             }
        }
        else if (choice == 5) {
            cout << "Exiting Program..." << endl;
            break;
        }
        else {
            cout << "Invalid Choice!" << endl;
        }
    }

    return 0;
}
