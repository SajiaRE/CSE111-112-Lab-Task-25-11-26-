#include<bits/stdc++.h>
using namespace std;
class Temperature
{private:
    int value;
    public:
    Temperature(int v)
    {
        value=v;
    }
    Temperature operator-()
    {
        return Temperature(-value);
    }
void display()
{
    cout<<value<< "°C"<<endl;
}

};
int main()
{
    Temperature temp1(25);
    Temperature temp2=-temp1;
    cout<<"Original Temperature: ";
    temp1.display();
    cout<<"Negative Temperature: ";
    temp2.display();
    return 0;
}