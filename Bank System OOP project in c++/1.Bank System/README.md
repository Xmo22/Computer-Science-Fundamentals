# Bank Management System

An educational C++ console application that demonstrates object-oriented programming and text file persistence.

## Menu operations

- Add and list clients and employees.
- Choose a savings or checking account when adding a client.
- Deposit, withdraw and transfer funds.

The application loads client and employee records at startup. Choosing **0** saves the records to `clients.txt` and `employees.txt` in the working directory and exits.

## Run with sample data

Use synthetic records only. From this project directory, build the application and run it in a fresh temporary directory to keep test data separate from existing files.

```sh
workdir=$(mktemp -d) &&
  c++ -std=c++17 -Wall -Wextra -Wpedantic *.cpp -o "$workdir/bank" &&
  (cd "$workdir" && ./bank)
```
