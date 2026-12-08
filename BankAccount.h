#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ld long double
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed <<setprecision(x)
#define all(x) x.begin(),x.end()
class BankAccount{
    protected :
        string account_id;
        string account_holder;
        double balance;
        static int total_accounts;
    public :
        BankAccount(string id,string name, double init_balance);
        virtual ~BankAccount();
        static int get_total_accounts();
        void deposit(double amount);
        virtual void withdraw(double amount)=0;
        virtual double calculate_interest()=0; 
        virtual void display()=0;
        bool operator ==(const BankAccount& other);
             
};