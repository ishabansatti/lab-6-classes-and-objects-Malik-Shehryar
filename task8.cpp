#include <iostream>
using namespace std;

class MathConstants
{
private:
    double pi;
    double e;

public:
    void setData();
    double getPi();
    double getE();
};

int main()
{
    MathConstants mc;

    mc.setData();

    cout << "PI: " << mc.getPi() << endl;
    cout << "E: " << mc.getE() << endl;

    return 0;
}

void MathConstants :: setData()
{
    pi = 3.141;
    e = 2.718;
}

double MathConstants :: getPi()
{
    return pi;
}

double MathConstants :: getE()
{
    return e;
}