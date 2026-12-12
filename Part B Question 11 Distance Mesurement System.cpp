#include<bits/stdc++.h>
using namespace std;
class Distance
{private:
    int feet;
    int inches;
    public:
    Distance(int f=0,int i=0)
    {
        feet=f;
        inches=i;

    }
    friend bool operator<(Distance d1,Distance d2);
    void display()
    {
        cout<<feet<<" feet "<<inches<<" inches";
    }
};
bool operator<(Distance d1,Distance d2)
{
    int totalInches1=d1.feet*12+d1.inches;
    int totalInches2=d2.feet*12+d2.inches;
    return totalInches1 < totalInches2;
}
int main()
{
    Distance d1(5, 8);   
    Distance d2(6, 2);  

    if (d1 < d2)
    {
        d1.display();
        cout << " is shorter than ";
        d2.display();
        cout << endl;
    }
    else
    {
        d2.display();
        cout << " is shorter than ";
        d1.display();
        cout << endl;
    }

    return 0;
}