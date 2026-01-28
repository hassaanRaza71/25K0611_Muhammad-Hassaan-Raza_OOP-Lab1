#include <iostream>
using namespace std;

struct Book{
    int id;
    string title;
    string author;
    float price;
};

int main(){
    Book b1, b2, b3;

    cout << "Book 1:" << endl;
    cout << "ID: ";
    cin >> b1.id;
    cin.ignore();
    cout << "Title: ";
    getline(cin, b1.title);
    cout << "Author: ";
    getline(cin, b1.author);
    cout << "Price: ";
    cin >> b1.price;

    cout << "Book 2:" << endl;
    cout << "ID: ";
    cin >> b2.id;
    cin.ignore();
    cout << "Title: ";
    getline(cin, b2.title);
    cout << "Author: ";
    getline(cin, b2.author);
    cout << "Price: ";
    cin >> b2.price;

    cout << "Book 3:" << endl;
    cout << "ID: ";
    cin >> b3.id;
    cin.ignore();
    cout << "Title: ";
    getline(cin, b3.title);
    cout << "Author: ";
    getline(cin, b3.author);
    cout << "Price: ";
    cin >> b3.price;

    cout << "Book Details:" << endl;
    cout << "Book 1 -> ID: " << b1.id << ", Title: " << b1.title << ", Author: " << b1.author << ", Price: " << b1.price << endl;
    cout << "Book 2 -> ID: " << b2.id << ", Title: " << b2.title << ", Author: " << b2.author << ", Price: " << b2.price << endl;
    cout << "Book 3 -> ID: " << b3.id << ", Title: " << b3.title << ", Author: " << b3.author << ", Price: " << b3.price << endl;

    float totalPrice = b1.price + b2.price + b3.price;
    cout << "Total Price of all books: $" << totalPrice << endl;

    return 0;
}
