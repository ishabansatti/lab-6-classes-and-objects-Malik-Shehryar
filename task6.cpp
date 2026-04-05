#include <iostream>
using namespace std;

class Box
{
public:
    double l, w, h;

    void setData(double a, double b, double c);
    double volume();
};

Box largerBox(Box a, Box b);

int main()
{
    Box box1;
    Box box2;

    box1.setData(3, 6, 5);
    box2.setData(4, 8, 1);

    Box winner;

    winner = largerBox(box1, box2);

    cout << "The larger box dimensions are: " << endl;
    cout << winner.l << " x " << winner.w << " x " << winner.h << endl;

    return 0;
}

void Box :: setData(double a, double b, double c)
{
    l = a;
    w = b;
    h = c;
}

double Box :: volume()
{
    return l * w * h;
}

Box largerBox(Box a, Box b)
{
    if (a.volume() > b.volume())
    {
        return a;
    }
    else
    {
        return b;
    }
}