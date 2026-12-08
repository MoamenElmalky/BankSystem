#include <bits/stdc++.h>
#include "SavingsAccount.h"
// #include "CheckingAccount.h"
using namespace std;
#define ll long long 
#define ld long double
#define pi acos(-1)
#define sp ' '
#define nl '\n'
#define fixed(x) fixed <<setprecision(x)
#define all(x) x.begin(),x.end()
void solve(){
    BankAccount* SvAcc_ptr;
    try
    {
        // SavingsAccount b1("20","Momen",2999,4.2);
        // SvAcc_ptr=&b1;
        // b1.display();
        // make an exception then throw it to catch to handle error ;
        SavingsAccount b2("7","Amin",-200.0,5.2);
        SvAcc_ptr=&b2;
        b2.display();
    }
    catch(const exception& e)
    {
        cout << e.what() << nl;
    }
    
}
int main(){
   int t=1;
   //cin>>t;
   while(t--){
      solve();
      //cout<<nl;
   }
}