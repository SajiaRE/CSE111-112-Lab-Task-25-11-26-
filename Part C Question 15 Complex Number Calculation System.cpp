#include<bits/stdc++.h>
using namespace std;
class Complex
{private:
    int real;
    int imaginary;
    public:
    Complex(int r=0, int i=0)
    {
        real = r;
        imaginary = i;
    }
    Complex operator+  (Complex c)
    {
        return Complex(real + c.real, imaginary + c.imaginary);
    }
    bool operator== (Complex c)
    {
        return (real == c.real && imaginary == c.imaginary);
    }
    void display()
    {
        cout <<real<<"+"<<imaginary << "i";
        
    }
};
int main()
{
    Complex c1(3, 4);
    Complex c2(3, 4);
    Complex sum = c1 + c2;

    cout << "First Complex Number: ";
    c1.display();

    cout << "\nSecond Complex Number: ";
    c2.display();

    cout << "\nSum of Complex Numbers: ";
    sum.display();
    if (c1 == c2)
        cout << "\n\nThe two complex numbers are equal.";
    else
        cout << "\n\nThe two complex numbers are not equal.";

    return 0;
}