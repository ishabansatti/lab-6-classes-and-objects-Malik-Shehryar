#include <iostream>
using namespace std;

class Sensor
{
public:
    static int totalSensors;
    int id;

    void setData();
    void display();
};

int Sensor :: totalSensors = 0;

int main()
{
    Sensor s1, s2, s3, s4;

    s1.setData();
    s2.setData();
    s3.setData();
    s4.setData();

    s1.display();
    s2.display();
    s3.display();
    s4.display();

    return 0;
}

void Sensor :: setData()
{
    totalSensors = totalSensors + 1;
    id = totalSensors;
}

void Sensor :: display()
{
    cout << "Sensor ID: " << id << endl;
    cout << "Total Sensors: " << totalSensors << endl;
}