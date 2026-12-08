#include <bits/stdc++.h>
#include "SavingsAccount.h"
using namespace std;
#define ll long long 
#define ld long double
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed <<setprecision(x)
#define all(x) x.begin(),x.end()

SavingsAccount::SavingsAccount(string id, string name, double init_balance, double ir):BankAccount(id,name,init_balance),interest_rate(ir)
{
}

double SavingsAccount::calculate_interest()
{
    return interest_rate*balance;
}

void SavingsAccount::display()
{
    cout<<"ID: "<<account_id<<nl<<"Holder: "<<account_holder<<nl<<"Balance: "<<balance<<nl<<"Interest Rate: "<<interest_rate<<nl;
}

void SavingsAccount::withdraw(double amount)
{
    if(balance-amount<100.0)
        throw runtime_error("Withdrawal denied: Minimum balance of 100 required");
    balance-= amount;
}

SavingsAccount::~SavingsAccount()
{
}