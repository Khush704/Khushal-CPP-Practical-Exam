#include <iostream>

using namespace std;

class Book {
public:
    string title;
    string author;
    int publishYear;

public:

    
    void setBook(string t, string a, int p) {
        title = t;
        author = a;
        publishYear = p;
    }

    
    void getBook() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Publish Year: " << publishYear << endl;
        cout << "---" << endl;
    }
};

int main() {

    int n;
    cout << "How many Book? ";
    cin >> n;

    Book book[100];

    string t, a;
    int p;

    
    for (int i = 0; i < n; i++) {
        cout <<endl <<"Enter Title: ";
        cin >> t;

        cout << "Enter Author: ";
        cin >> a;

        cout << "Enter Publish Year: ";
        cin >> p;

        book[i].setBook(t, a, p);
    }

  
    cout << "Book Details:"<<endl;
    for (int i = 0; i < n; i++) {
        book[i].getBook();   
    }

    return 0;
}

