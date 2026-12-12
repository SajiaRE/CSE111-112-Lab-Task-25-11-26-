#include<bits/stdc++.h>
using namespace std;

class ResultCalculator
{public:
    int calculateTotal(int mark1,int mark2)
    {
return mark1+mark2;
    }
    int calculateTotal(int mark1,int mark2,int mark3)
    {
return mark1+mark2+mark3;
    }
    double calculateTotal(double mark1,double mark2)
    {
return mark1+mark2;
    }

};
int main()
{
    ResultCalculator result;
    cout<<"Total of two integer marks(85,75): "<<result.calculateTotal(85,75)<<endl;
    cout<<"Total of three integer marks(85,75,60): "<<result.calculateTotal(85,75,60)<<endl;
    cout<<"Total of two double marks(82.8,75.6): "<<result.calculateTotal(82.5,75.6)<<endl;
    return 0;

}