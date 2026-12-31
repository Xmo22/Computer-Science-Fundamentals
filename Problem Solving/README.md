# Problem Solving

This section of [Computer Science Fundamentals](../README.md) contains standalone C++ solutions organized by platform and training sheet.

## Browse by platform

| Platform | Collection | Contents |
| --- | --- | --- |
| Codeforces | [Assiut University Training — Newcomers](./Codeforces/Assiut%20Newcomers/) | Sheet 01 — Data Types and Conditions |

## Solution index

The [Assiut progress tracker](./Codeforces/Assiut%20Newcomers/#progress-tracker) counts accepted problems. The [Sheet 01 index](./Codeforces/Assiut%20Newcomers/#sheet-01-solutions) pairs each problem statement with its source file.

## Run a solution

Each file has its own `main` function. From the Sheet 01 directory, compile one file at a time with a C++17 compiler.

```sh
c++ -std=c++17 -Wall -Wextra -Wpedantic comparison.cpp -o comparison
printf '5 > 4\n' | ./comparison
```

The program prints `Right`.
