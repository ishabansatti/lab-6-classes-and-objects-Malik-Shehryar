#include <iostream>
using namespace std;

class Rectangle 
{
public :

    double length , width ;

    double area()
    { 
        return length * width ;
    }
} ;

void compare(Rectangle a , Rectangle b) 
{
    if (a.area() > b.area()) 
    {
        cout << "First Rectangle Is Larger!" << endl ;
    } 
    
    else if (b.area() > a.area()) 
    {
        cout << "Second Rectangle Is Larger!" << endl ;
    } 
}

int main() 
{
    Rectangle x, y ;

    x.length = 3 ; x.width = 4 ;
    y.length = 7 ; y.width = 5 ;
    
    compare(x, y) ; 

    return 0;
}