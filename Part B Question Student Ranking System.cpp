#include<bits/stdc++.h>
using namespace std;
class Student
{private:
    string studentName;
    double cgpa;
public:
Student(string name,double cgpa)
{
    studentName=name;
    this->cgpa=cgpa;
}
bool operator>(const Student &s)
{
    return this->cgpa > s.cgpa;
}
string getName()
{
    return studentName;
}
};
int main()
{
    Student student1("Era",3.80);
    Student student2("Onu",3.90);
    if(student1>student2)
    {
        cout<<student1.getName()<<" has the higher CGPA. "<<endl;
    }
    else
    {
        cout<<student2.getName()<<" has the higher CGPA. "<<endl;
    }
    return 0;
}