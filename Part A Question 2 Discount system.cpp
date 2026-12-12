#include<bits/stdc++.h>
using namespace std;
class DiscountCalculator
{public:
    double calculateDiscount(double price)
    {
        return price*0.10;
    }
    double calculateDiscount(double price,double percentage)
    {
        return price*percentage/100;
    }  
    double calculateDiscount(double price,double percentage,double coupon)
    {
        return price*percentage/100 + coupon;
    }

};
int main()
{
    DiscountCalculator discount;
    cout<<"Discount(Price Only): "<<discount.calculateDiscount(1000)<<endl;
    cout<<"Discount(Price+Percentage): "<<discount.calculateDiscount(1000,40)<<endl;
    cout<<"Discount(Price+Percentage+Coupon): "<<discount.calculateDiscount(1000,40,60)<<endl;
    return 0;
}