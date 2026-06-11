# 🏦 Bank Account Manager System

A simple **Bank Account Management System** developed in **C Programming Language** as a university assignment project. This application demonstrates the fundamental concepts of **Structured Programming**, including structures, arrays, functions, loops, conditional statements, and user input handling.

---

# 📚 Course Information

| Field        | Information                             |
| ------------ | --------------------------------------- |
| University   | Canadian University of Bangladesh (CUB) |
| Course       | Structural Programming Language         |
| Instructor   | Iffat Meherin Disha                     |
| Project Type | University Assignment                   |

---

# 📖 Project Description

The **Bank Account Manager System** is a console-based banking application that allows users to manage bank accounts through a menu-driven interface.

The system provides the following functionalities:

* Create a new account
* Deposit money
* Withdraw money
* Check account balance
* View all accounts
* Exit the program

---

# ✨ Features

## ✅ Create Account

Users can create a new account by entering:

* Account Number
* Account Holder Name
* Initial Balance

## ✅ Deposit Money

Allows users to deposit money into an existing account.

## ✅ Withdraw Money

Allows users to withdraw money from an existing account while ensuring sufficient balance.

## ✅ Check Balance

Displays account holder details and current balance.

## ✅ View All Accounts

Displays all registered accounts and their details.

---

# 🛠 Technologies Used

* C Programming Language
* Structures
* Arrays
* Functions
* Loops
* Conditional Statements
* Global Variables
* Menu-Driven Programming

---

# 📂 Data Structure Used

```c
struct Account {
    int accountNumber;
    char name[50];
    float balance;
};
```

This structure stores the following information:

| Variable      | Description             |
| ------------- | ----------------------- |
| accountNumber | Unique account number   |
| name          | Account holder's name   |
| balance       | Current account balance |

---

# 🔍 Function Explanation

## 1. `createAccount()`

### Purpose

Creates a new bank account and stores the information in the global account array.

### Operations

* Takes account number as input
* Takes account holder name as input
* Takes initial balance as input
* Stores account information
* Increments total account count

---

## 2. `depositMoney()`

### Purpose

Deposits money into an existing account.

### Operations

* Searches account using account number
* Accepts deposit amount
* Adds amount to account balance
* Displays updated balance

---

## 3. `withdrawMoney()`

### Purpose

Withdraws money from an account.

### Operations

* Searches account using account number
* Accepts withdrawal amount
* Checks available balance
* Deducts withdrawal amount
* Displays remaining balance

### Validation

Prevents withdrawal when the account balance is insufficient.

---

## 4. `checkBalance()`

### Purpose

Displays account details and available balance.

### Operations

* Searches account using account number
* Displays account holder name
* Displays current account balance

---

## 5. `viewAllAccounts()`

### Purpose

Displays all stored bank accounts.

### Operations

* Iterates through the account array
* Prints account information

### Output

* Account Number
* Account Holder Name
* Account Balance

---

# 🔄 Program Workflow

```text
Start
 │
 ▼
Display Menu
 │
 ▼
Select Option
 │
 ├── Create Account
 ├── Deposit Money
 ├── Withdraw Money
 ├── Check Balance
 ├── View All Accounts
 └── Exit
 │
 ▼
Return to Menu
 │
 ▼
End
```

---

# 🚀 How to Compile and Run

## Using GCC

```bash
gcc bank_manager.c -o bank_manager
./bank_manager
```

## Using Code::Blocks

1. Open Code::Blocks.
2. Create a New C Project.
3. Copy and paste the source code.
4. Build and Run.

---

# 📋 Sample Output

```text
=====================================
      BANK ACCOUNT MANAGER
=====================================

1. Create Account
2. Deposit Money
3. Withdraw Money
4. Check Balance
5. View All Accounts
6. Exit
```

---

# 🎯 Learning Outcomes

This project helps students understand:

* Structured Programming Concepts
* Function-Based Programming
* Structure Usage in C
* Array Manipulation
* Data Storage and Retrieval
* Menu-Driven Application Development
* Basic Banking System Design

---

# 👨‍💻 Team Members

| Student ID | Name                 |
| ---------- | -------------------- |
| 26005041   | Md Abdullah Al Fahim |
| 26005042   | Md Shakhawat Hossain |
| 26005052   | Mehedi Hasan Sazib   |
| 26005077   | Sadia Jannat         |
| 26005078   | Soma Roy             |

---

# 🙏 Acknowledgement

We would like to express our sincere gratitude to **Iffat Meherin Disha Mam** for her guidance, support, and valuable instructions throughout the completion of this project.

---

⭐ **Thank you for visiting this repository.**
