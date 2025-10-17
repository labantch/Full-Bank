# 🏦 Bank Management System

A comprehensive C++ console-based application for managing bank operations, including client accounts, user management, currency exchange, and transaction logging.

---

## ✨ Highlights / Quick Symbols

* ✅ — Completed feature
* 🔧 — Implementation detail / utility
* 🖼️ — Screenshot placeholder
* 🔒 — Security / permissions
* 📁 — Data file or folder
* ⚠️ — Important note / caveat

---

## 🧩 Features

### 🧾 Client Management

* ✅ Add new clients
* ✅ Find clients by account number
* ✅ Update client information
* ✅ Delete clients
* ✅ List all clients
* ✅ Deposit money
* ✅ Withdraw money
* ✅ Transfer money between accounts
* ✅ View transaction history
* ✅ View total balances



---

### 👥 User Management

* 🔒 User login system
* ✅ Add new users
* ✅ Find users
* ✅ Update user information
* ✅ Delete users
* ✅ List all users
* 🔧 Manage user permissions



---

### 💱 Currency Management

* ✅ View currency list
* ✅ Find currencies
* ✅ Update currency rates
* ✅ Currency calculator for exchange rates



---

### 🔒 Security & Logging

* 🔒 User authentication with permissions
* ✅ Login register logging
* ✅ Transfer log recording



---

## 🗂️ Project Structure

```
Bank Management System/
├── Bank.cpp                 # Main application entry point
├── Global.h                 # Global definitions and includes
├── README.md                # This file
├── Core/                    # Core business logic classes
│   ├── BankClient.h         # Bank client management
│   ├── Currency.h           # Currency and exchange rates
│   ├── Person.h             # Base person class
│   └── User.h               # User management and permissions
├── Lib/                     # Utility libraries
│   ├── Date.h               # Date handling utilities
│   ├── InputValidate.h      # Input validation functions
│   ├── String.h             # String manipulation utilities
│   └── Utility.h            # General utility functions
├── Screens/                 # User interface screens
│   ├── Screen.h             # Base screen class
│   ├── MainScreen.h         # Main menu screen
│   ├── Clients/             # Client-related screens
│   │   ├── AddNewClientScreen.h
│   │   ├── FindClientScreen.h
│   │   ├── UpdateClientScreen.h
│   │   ├── DeleteClientScreen.h
│   │   ├── ClientListScreen.h
│   │   ├── DepositScreen.h
│   │   ├── WithdrawScreen.h
│   │   ├── TransferScreen.h
│   │   ├── TransactionsScreen.h
│   │   ├── TransferLogScreen.h
│   │   └── TotalBalancesScreen.h
│   ├── Currencies/          # Currency-related screens
│   │   ├── CurrenciesListScreen.h
│   │   ├── FindCurrencyScreen.h
│   │   ├── UpdateCurrencyRateScreen.h
│   │   ├── CurrencyCalculatorScreen.h
│   │   └── CurrencyExchangeMainScreen.h
│   └── User/                # User management screens
│       ├── LoginScreen.h
│       ├── AddNewUserScreen.h
│       ├── FindUserScreen.h
│       ├── UpdateUserScreen.h
│       ├── DeleteUserScreen.h
│       ├── UsersScreen.h
│       ├── ManageUsersScreen.h
│       └── LoginScreenregister.h
└── Data Files/              # Data storage files
    ├── Clients.txt          # Client data
    ├── Users.txt            # User data
    ├── Currencies.txt       # Currency data
    ├── TransferLog.txt      # Transfer transaction log
    └── LoginRegister.txt    # Login activity log
```


---

## 🛠️ Requirements

* C++ compiler (GCC, Clang, or MSVC)
* Windows operating system (for console I/O)

---

## ▶️ Building and Running

1. Ensure you have a C++ compiler installed

2. Compile the project:

   ```
   g++ Bank.cpp -o Bank.exe
   ```

   Or use your preferred build system/IDE

3. Run the application:

   ```
   ./Bank.exe
   ```

---

## 🧭 Usage

1. **Login**: Start by logging in with a valid username and password
2. **Main Menu**: Navigate through the menu options using numbers
3. **Permissions**: Different users have different access levels based on permissions
4. **Data Persistence**: All data is stored in text files in the `Data Files/` directory



---

## 📄 Data Files (details)

* 📁 `Clients.txt`: Stores client information (account number, name, balance, etc.)
* 📁 `Users.txt`: Stores user accounts and permissions
* 📁 `Currencies.txt`: Stores currency codes, names, and exchange rates
* 📁 `TransferLog.txt`: Logs all transfer transactions
* 📁 `LoginRegister.txt`: Logs user login activities

---

## 🏛️ Architecture

* **OOP Design**: Uses inheritance (Person -> BankClient/User)
* **Separation of Concerns**: Core logic, UI screens, and utilities are separated
* **Input Validation**: Robust input validation for all user inputs
* **Error Handling**: Graceful handling of invalid inputs and operations
* **File I/O**: Text-based data persistence

---

## 🔧 Recent Fixes

* Fixed input buffering issues in number reading functions
* Corrected currency calculator logic and conversion formulas
* Removed unnecessary buffer clearing that caused extra enter presses
* Improved validation loops in various screens

---



## 📜 License

This project is for educational purposes. Feel free to use and modify as needed.

---