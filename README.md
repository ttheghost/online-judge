# OnlineJudge

This repository contains my solutions to problems from **UVa Online Judge** and similar online judges.  

## Structure

- Each problem has its own folder named by **UVa problem number**, e.g. `p100`.
- Inside each folder:
  - `main.cpp` my solution in C++.
  - (Optional) `README.md` for problem notes or analysis.
  - (Optional) `input.txt` and `expected.txt` for sample test cases.

## Current Problems

- `p100` — The 3n + 1 Problem

## How to Run

Compile and run each solution with a C++ compiler:


```bash
g++ -std=c++11 main.cpp -o main
./main < input.txt > output.txt
diff output.txt expected.txt
```

## Notes

- Solutions are primarily in C++11.
- This repo is for practice and learning purposes.
