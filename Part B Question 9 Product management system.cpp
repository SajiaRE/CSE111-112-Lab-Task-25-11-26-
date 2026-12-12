#include <bits/stdc++.h>
using namespace std;
class Product
{
    private :
     string productName;
    double price;

public:
    Product(string name, double p)
    {
        productName = name;
        price = p;
    }
    double operator-(const Product &p)
    {
        return price - p.price;
    }
};
int main()
{
    Product p1("Laptop", 70000);
    Product p2("Smartphone", 50000);
    double priceDifference = p1-p2;
    cout << "Price Difference= " << priceDifference << endl;

    return 0;
}