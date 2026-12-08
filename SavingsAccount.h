#include <bits/stdc++.h>
#include "BankAccount.h"
using namespace std;
#define ll long long 
#define ld long double
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed <<setprecision(x)
#define all(x) x.begin(),x.end()
class SavingsAccount : public BankAccount
{
private:
    double interest_rate;
public:
    SavingsAccount(string id, string name,double init_balance,double ir);
    double calculate_interest();
    void display();
    void withdraw(double amount);
    ~SavingsAccount();
};