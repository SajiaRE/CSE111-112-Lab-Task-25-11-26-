#include <bits/stdc++.h>
using namespace std;
class Vehicle
{
public:
    virtual void calculateRent()
    {
        cout << "Calculating rent for vehicle" << endl;
    }
    virtual ~Vehicle() {}
};
class Car : public Vehicle
{
private:
    int days;
    double ratePerDay;

public:
    Car(int d, double r)
    {
        days = d;
        ratePerDay = r;
    }
    void calculateRent() override
    {
        double rent = days * ratePerDay;
        cout << "Rent for Car: $" << rent << endl;
    }
};
class Motorcycle : public Vehicle
{
private:
    int days;
    double ratePerDay;

public:
    Motorcycle(int d, double r)
    {
        days = d;
        ratePerDay = r;
    }
    void calculateRent() override
    {
        double rent = days * ratePerDay;
        cout << "Rent for Motorcycle: $" << rent << endl;
    }
};
int main()
{
    Vehicle *vptr;

    Car car(5, 1000);
    Motorcycle bike(5, 500);

    vptr = &car;
    vptr->calculateRent();

    vptr = &bike;
    vptr->calculateRent();
    return 0;
}
