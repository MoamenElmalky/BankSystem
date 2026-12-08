# Bank Account Management System

A C++ Object-Oriented Programming (OOP) project modeling a banking hierarchy using **Abstraction**, **Inheritance**, **Runtime Polymorphism**, **Operator Overloading**, **Static Members**, and **Exception Handling**.

## Architecture & OOP Concepts

* **Abstract Base Class (`BankAccount`)**:
  * Encapsulates shared account state (`account_id`, `account_holder`, `balance`) under `protected` access.
  * Tracks active instances across the program via a `static int total_accounts` counter and `get_total_accounts()`.
  * Enforces runtime polymorphism with pure virtual methods (`withdraw()`, `calculate_interest()`, `display()`) and a `virtual` destructor.
  * Implements `deposit()` with validation and overloads `operator==` to compare two accounts by `account_id` and `balance`.
* **Savings Account (`SavingsAccount`)**:
  * Extends `BankAccount` with an `interest_rate` attribute.
  * Calculates interest via `interest_rate * balance` and enforces a minimum post-withdrawal balance of `100.0`.
* **Checking Account (`CheckingAccount`)**:
  * Extends `BankAccount` with an `overdraft_limit` attribute.
  * Allows withdrawals down to `-overdraft_limit`, returns `0.0` for interest calculation, and logs a farewell message upon destruction.
* **Exception Safety (`try` / `catch`)**:
  * Throws `std::invalid_argument` on negative initial balances or non-positive deposits, and `std::runtime_error` when withdrawals breach minimum-balance or overdraft rules.

## Project Structure

```text
├── BankAccount.h         # Abstract base class declaration
├── BankAccount.cpp       # Base constructor, destructor, deposit, static counter & operator==
├── SavingsAccount.h      # SavingsAccount class declaration
├── SavingsAccount.cpp    # Minimum-balance withdrawal & interest implementation
├── CheckingAccount.h     # CheckingAccount class declaration
├── CheckingAccount.cpp   # Overdraft withdrawal & display implementation
└── main_2.cpp            # Entry point testing polymorphism & exception handling
```

## Build & Run

Compile all `.cpp` files together using `g++`:

```bash
g++ -std=c++17 main_2.cpp BankAccount.cpp SavingsAccount.cpp CheckingAccount.cpp -o bank_system
./bank_system
```

## Sample Output

When initializing a `SavingsAccount` with a negative starting balance (`-200.0`), the constructor throws an exception caught in `main_2.cpp`:

```text
inital value cannot be negative
```

## Author

**Moamen Elmalky**
