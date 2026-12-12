#include <bits/stdc++.h>
using namespace std;
class Employee
{
public:
    virtual void displayResponsibilities()
    {
        cout << "Employee responsibilities" << endl;
    }
    virtual ~ Employee(){}
};
class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Teaching students" << endl;
    }
};
class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Managing administrative tasks" << endl;
    }
};
int main()
{

    Employee *empPtr = new Employee();
    Teacher teacher;
    AdministrativeOfficer admin;
    empPtr = &teacher;
    empPtr->displayResponsibilities();
    empPtr = &admin;
    empPtr->displayResponsibilities();
    return 0;
}