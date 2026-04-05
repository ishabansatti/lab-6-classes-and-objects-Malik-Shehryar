#include <iostream>
using namespace std;

class Temperature
{
private:
    double celsius;

public:
    void setData(double c);
    void setCelsius(double c);
    double getCelsius();
    double getFahrenheit();
    double getKelvin();
};

int main()
{
    Temperature t;

    t.setData(15.0);

    t.setCelsius(-200.0);

    cout << "Celsius: " << t.getCelsius() << endl;
    cout << "Fahrenheit: " << t.getFahrenheit() << endl;
    cout << "Kelvin: " << t.getKelvin() << endl;

    return 0;
}

void Temperature :: setData(double c)
{
    celsius = c;
}

void Temperature :: setCelsius(double c)
{
    if (c < -273.15)
    {
        cout << "Invalid temperature! (Below absolute zero)" << endl;
    }
    else
    {
        celsius = c;
    }
}

double Temperature :: getCelsius()
{
    return celsius;
}

double Temperature :: getFahrenheit()
{
    double f;
    f = (celsius * 9.0 / 5.0) + 32;
    return f;
}

double Temperature :: getKelvin()
{
    double k;
    k = celsius + 273.15;
    return k;
}