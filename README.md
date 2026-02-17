# bank-management-system
A console-based banking application developed using C++ that allows users to create accounts, deposit and withdraw funds, and check balances. The system uses Object-Oriented Programming principles and file handling to store and manage account data persistently.  📄 2️⃣ README.md File (Full Versi
📌 Project Overview

The Bank Management System is a console-based application developed in C++.
It simulates basic banking operations such as account creation, deposit, withdrawal, and balance inquiry.

The system uses Object-Oriented Programming (OOP) principles and file handling to ensure persistent storage of account data.

🚀 Features

Create a new bank account

Deposit money

Withdraw money

Check account balance

Persistent data storage using file handling

🛠 Technologies Used

C++

Object-Oriented Programming

STL (vector)

File Handling (ifstream, ofstream)

📂 Project Structure
BankManagementSystem/
│
├── main.cpp
├── bank.txt (auto-generated file for storing data)
└── README.md

▶ How to Run
1️⃣ Compile the program:
g++ main.cpp -o bank

2️⃣ Run the program:
./bank


(Use bank instead of ./bank on Windows)

💾 Data Storage

All account information is stored in:

bank.txt


The file is automatically created and updated when:

New account is created

Money is deposited

Money is withdrawn

🧠 Concepts Demonstrated

Classes and Objects

Encapsulation

STL Vectors

File Handling

Menu-driven programming

Basic input validation

🎯 Future Improvements

Prevent duplicate account numbers

Add account deletion feature

Improve input validation

Add password protection for accounts

Convert to GUI-based application

👨‍💻 Author

Developed as a C++ mini-project to demonstrate core programming and OOP concepts.
