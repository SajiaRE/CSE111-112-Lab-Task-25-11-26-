#include<bits/stdc++.h>
using namespace std;

class Department
{
    public:
    virtual void processRegistration()
    {
        cout<<"General course registration process"<<endl;
    }
    virtual ~Department(){}
};
class CSEDepartment:public Department
{
    public:
    void processRegistration()override
    {
    cout<<"CSE course registration process"<<endl;
    }
};
class EEEDepartment:public Department
{
    public:
    void processRegistration()override
    {
        cout<<"EEE course registration process"<<endl;
    }
};
class RegistrationSystem
{public:
    void registerStudent(int studentID)
    {
        cout<<"Registration processed using student ID: "<< studentID <<endl;
    }
void registerStudent(string studentName)
{
    cout<<"Registration processed using student Name: "<<studentName<<endl;
}
void registerstudent(int studentID,string courseCode)
{
cout<<"Student ID "<<studentID<<" registered for course "<<courseCode<<endl;
}

};
int main()
{
    RegistrationSystem regSys;
    cout<<"Compile-Time polymorphism(Early binding)"<<endl;
    regSys.registerStudent(191);
    regSys.registerStudent("Eti");
    regSys.registerstudent(191,"CSE-112");
     cout<<"Run-Time polymorphism(Late binding)"<<endl;
    Department *deptPtr = new Department();
    CSEDepartment cse;
    EEEDepartment eee;
    deptPtr = &cse;
    deptPtr->processRegistration();
    deptPtr = &eee;
    deptPtr->processRegistration();
    return 0;
}

