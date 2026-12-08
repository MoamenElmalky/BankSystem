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
int BankAccount::total_accounts=0;
BankAccount::BankAccount(string id, string name, double init_balance):account_id(id),account_holder(name),balance(init_balance)
{
    if(init_balance<0)
        throw invalid_argument("inital value cannot be negative");
    total_accounts++;
}

BankAccount::~BankAccount()
{
    total_accounts--;
}

int BankAccount::get_total_accounts()
{
    return total_accounts;
}

void BankAccount::deposit(double amount)
{
    if(amount <= 0)
        throw invalid_argument("Please enter a valid amount of deposit");
    balance+=amount;
}

bool BankAccount::operator==(const BankAccount &other)
{
    if(balance==other.balance&&other.account_id==account_id)
        return true;
    return false;
}
