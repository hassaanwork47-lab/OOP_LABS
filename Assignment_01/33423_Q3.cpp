#include<iostream>
using namespace std;

class Book {

private:
    string title;
    int code;
    float price;
    float total_score;
    int review_count;

public:
    Book(string t, int c, float p){
        title = t;
        code = c;
        price = p;
        total_score = 0;
        review_count = 0; 
    }

    void review(float grade){
        total_score += grade;
        review_count ++;
    }

    float get_score(){
        if (review_count == 0)
        {
            return 0;
        }
        return total_score / review_count;
    }

    string get_title(){
        return title;
    }

    int get_code(){
        return code;
    }

    float get_price(){
        return price;
    }



};

int main() {
    bool runned = false;
    Book books[5] = {
    Book("The C texttt{++} Programming Language", 1, 60),
    Book("The Mythical Man-month", 2, 40),
    Book("The Pragmatic Programmer: Your Journey to Mastery", 3, 50),
    Book("The Art of Computer Programming", 4, 50),
    Book("C texttt{++} For Dummies", 5, 30)
    };
    books[0].review(5);
    books[1].review(4);
    books[2].review(4);
    books[3].review(2);
    books[4].review(5);
    int code;
    cout << "Enter code: ";
    cin >> code;
    for (int i = 0; i < 5; i++) {
        if (books[i].get_code() == code) {
            if (books[i].get_score() == 0) {
                cout << "The book has not been graded yet" << "\n";
                runned = true;
        } 
    else {
        cout << "The book has score " << books[i].get_score() << ", price " <<books[i].get_price() << " and its name is "<<books[i].get_title()<<".\n";
        runned = true;
            }
        }
    }
    if (!runned)
    {
        cout << "The book does not exist" << "\n";
    }
    }