# Bank Management System

<p align="center">
  <img src="assets/bank-system-banner.svg" alt="Bank Management System — C++ Console Application" width="100%" />
</p>

A console-based Bank Management System built with **C++** and **object-oriented programming (OOP)**. The project brings common banking operations together in one application, with separate screens for managing clients, processing transactions, managing users, and exchanging currencies.

## Features

- **Client Management** — add, list, search, update, and delete client records.
- **Banking Transactions** — deposit, withdraw, transfer money between accounts, and view account balances.
- **Transfer History** — keep a record of transfers, including transaction details.
- **User Management** — add, list, update, delete, and search users.
- **Access Permissions** — restrict selected areas of the application according to user permissions.
- **Login System** — authenticate users and record login activity.
- **Currency Exchange** — browse currencies, update exchange rates, and convert amounts between currencies.
- **File-Based Storage** — store application records in text files.

## Built With

- **C++**
- **Object-Oriented Programming (OOP)**
- **STL** (including vectors and strings)
- **File Handling** (`fstream`)
- **Visual Studio** (C++ project)

## Project Structure

The source code is organized into classes, with separate screen classes for the main menu, client operations, transactions, user management, login records, and currency exchange. Data is stored in text files such as `Clients.txt`, `Users.txt`, `Currencies.txt`, and `TransferLog.txt`.

## Getting Started

1. Clone this repository:
   ```bash
   git clone https://github.com/MrMiyad/Bank-System.git
   ```
2. Open the solution file inside the **My Project Bank System** folder using Visual Studio.
3. Build the solution and run the application.

> The application reads and writes its text data files at runtime. Run it with the expected data files available in its working directory.

## Purpose

This project is a practical application of C++ fundamentals and OOP concepts, including classes, inheritance, encapsulation, vectors, and file handling, while modeling everyday banking workflows.

---

*Created as a C++ learning project.*
