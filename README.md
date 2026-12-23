# C++ Hospital Management System — Core Concepts in Action

A compact, menu-driven hospital records application built in C++ to demonstrate how programming fundamentals and introductory object-oriented programming work together in a practical project.

## Features
- Register and display patient records
- Find a patient by ID
- Delete a patient record
- Display a sample doctor profile
- Save and reload patient records using `patients.txt`

## Concepts demonstrated
Variables and data types, console input/output, strings, structures, arrays, functions, loops, conditional statements, switch, classes and objects, constructors, inheritance, encapsulation, and file handling.

## Files
- `main.cpp` — complete C++ source code

## Requirements
A C++ compiler such as G++, MinGW, Dev-C++, Code::Blocks, or VS Code with a configured C++ toolchain. C++11 or later is recommended.

## Compile and run
```bash
g++ main.cpp -o hospital
```

On Windows:
```bash
hospital.exe
```

On Linux/macOS:
```bash
./hospital
```

The program reads and writes `patients.txt` in its current working directory.

## Limitations
This is an educational starter project, not production hospital software. It stores up to 100 records in memory and uses a plain-text file rather than a database. It has no login/security, appointment workflow, or production billing features. Use unique patient IDs.

## Learning purpose
Practice core C++ syntax and basic OOP by reading, running, and extending one small application.
