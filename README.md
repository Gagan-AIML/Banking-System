# C++ Banking System

A simple console-based banking system written in C++. Perfect as a beginner-friendly project for GitHub.

## Features
- Create new accounts
- Deposit money
- Withdraw money
- Check account balance

## How to Build
```bash
g++ -std=c++17 main.cpp -o bank
```

## How to Run
```bash
./bank
```

## Menu Options
```
==== Banking System Menu ====
1. Create Account
2. Deposit
3. Withdraw
4. Check Balance
0. Exit
```

## Sample Run
```
==== Banking System Menu ====
1. Create Account
2. Deposit
3. Withdraw
4. Check Balance
0. Exit
Enter choice: 1
Enter name: Alice
Initial deposit: 500
Account created with ID: 1001

==== Banking System Menu ====
Enter choice: 2
Account ID: 1001
Amount: 200
Deposited 200 to account 1001

==== Banking System Menu ====
Enter choice: 4
Account ID: 1001
Account ID: 1001 | Name: Alice | Balance: 700
```

## File Structure
```
.
├── main.cpp   # Source code
├── README.md  # Project description
```

## Future Improvements
- Add file/database storage
- Support for transaction history
- Admin functions (list all accounts)
- User authentication

## License
This project is open-source and available under the MIT License.
