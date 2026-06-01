#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string book_name;
    string isbn_number;
    string author_name;
    string publisher_name;

public:
    Book() {
        this->book_name = "";
        this->isbn_number = "";
        this->author_name = "";
        this->publisher_name = "";
    }

    Book(string b, string i, string a, string p) {
        this->book_name = b;
        this->isbn_number = i;
        this->author_name = a;
        this->publisher_name = p;
    }

    void set_book_name(string b) {
        this->book_name = b;
    }

    void set_isbn_number(string i) {
        this->isbn_number = i;
    }

    void set_author_name(string a) {
        this->author_name = a;
    }

    void set_publisher_name(string p) {
        this->publisher_name = p;
    }

    string get_book_name() {
        return this->book_name;
    }

    string get_isbn_number() {
        return this->isbn_number;
    }

    string get_author_name() {
        return this->author_name;
    }

    string get_publisher_name() {
        return this->publisher_name;
    }

    string get_book_info() {
        return 
        this->book_name + ", " +
        this->isbn_number + ", " +
        this->author_name + ", " +
        this->publisher_name;
    }
};

int main() {

    Book books[5] = {
        Book("Clean Code", "111", "Robert Martin", "Pearson"),
        Book("C++ Primer", "222", "Lippman", "Addison"),
        Book("Effective C++", "333", "Scott Meyers", "OReilly"),
        Book("Design Patterns", "444", "GoF", "Pearson"),
        Book("The Pragmatic Programmer", "555", "Hunt", "Addison")
    };

    for (int i = 0; i < 5; i++) {
        cout << books[i].get_book_info() << "\n";
    }
}
