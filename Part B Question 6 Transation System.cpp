#include<bits/stdc++.h>
using namespace std;
class BankAccount
{private:
    double balance;
public:
BankAccount(double b)
{
    balance=b;
}
BankAccount operator+(const BankAccount &acc)
{
    return BankAccount(balance + acc.balance);
}
void displayBalance()
{
    cout<<"Combined Balance: "<<balance<<endl;
}

    
};
int main()
{
    BankAccount acc1(1000);
    BankAccount acc2(8000);
    BankAccount totalAccount=acc1+acc2;
    totalAccount.displayBalance();
    return 0;
}