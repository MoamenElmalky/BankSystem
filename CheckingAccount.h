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
class CheckingAccount : public BankAccount
{
private:
    double overdraft_limit;
public:
    CheckingAccount(string id, string name,double init_balance,double overdraft_limit);
    void withdraw(double amount);
    double calculate_interest();
    void display();
    ~CheckingAccount();
};