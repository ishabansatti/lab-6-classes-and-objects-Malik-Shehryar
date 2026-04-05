#include <iostream>
#include <string>
using namespace std;

class Book 
{
public :

    string title ;
    string author ;
    int price ;

    void display() 
    {
        cout << "Title: " << title << "  Author: " << author 
        << "  Price: " << price << endl ;
    }
};

int main() 
{
    Book books[3] ; 

    for(int i = 0; i < 3; i++) 
    {
        cout << "Enter Details For Book - " << i + 1 << " (Title , Author , Price) : " << endl ;

        cin >> books[i].title >> books[i].author >> books[i].price ;
    }

    cout << endl ;
    cout << "Book Details: " << endl ;

    for(int i = 0; i < 3; i++) 
    {
        books[i].display() ; 
    }

    return 0;
}