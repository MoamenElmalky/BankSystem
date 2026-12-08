#include <bits/stdc++.h>
#include "CheckingAccount.h"
using namespace std;
#define ll long long 
#define ld long double
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed <<setprecision(x)
#define all(x) x.begin(),x.end()

CheckingAccount::CheckingAccount(string id, string name, double init_balance, double limit):BankAccount(id,name,init_balance),overdraft_limit(limit)
{
}

void CheckingAccount::withdraw(double amount)
{
    if(balance-amount<-overdraft_limit)
        throw runtime_error("Withdrawal denied : Overdraft Limit Exceeded");
    balance-=amount;
}

double CheckingAccount::calculate_interest()
{
    return 0.0;
}

void CheckingAccount::display()
{
    cout<<"ID: "<<account_id<<nl<<"Holder: "<<account_holder<<nl<<"Overdraft Limit: "<<overdraft_limit<<nl;
}

CheckingAccount::~CheckingAccount()
{
    cout<<"Thanks For Choosing Our Bank"<<nl;
}
