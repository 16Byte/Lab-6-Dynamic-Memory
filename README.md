# Lab 6: Dynamic Memory - Dice Rolling Simulator 🎲

A C++ program that demonstrates dynamic memory allocation, pointer arithmetic, and command-line argument processing through a dice rolling simulation.

## 📖 Overview

This program simulates rolling multiple dice and calculates statistical averages using dynamically allocated arrays. It showcases proper memory management practices in C++ and modular programming design.

## ✨ Features

- **Dynamic Memory Allocation**: Uses `new` and `delete[]` for runtime array creation
- **Command-line Interface**: Accepts parameters for number of rolls and dice sides
- **Statistical Analysis**: Computes total, first-half, and second-half averages
- **Pointer Arithmetic**: Demonstrates array manipulation using pointers
- **Input Validation**: Checks for valid arguments and reasonable roll counts
- **Clean Output**: Formats results with 20 values per line

## 🚀 How to Build

Compile the program using the included Makefile:

```bash
make
```

Clean build artifacts:

```bash
make clean
```

## 💻 Usage

Run the program with two arguments:

```bash
./main <numRolls> <numSides>
```

**Parameters:**
- `numRolls` - Number of dice to roll (max 100)
- `numSides` - Number of sides on each die

**Examples:**

```bash
# Roll 20 six-sided dice (standard d6)
./main 20 6

# Roll 50 twenty-sided dice (d20)
./main 50 20

# Roll 100 hundred-sided dice
./main 100 100
```

## 📊 Sample Output

```
Rolling 20 dice with 6 sides each...

All rolls:
1 2 2 3 4 6 6 6 3 5 3 3 2 5 5 6 6 1 2 2 

Total average: 3.65
First half average (first 10 rolls): 3.8
Second half average (last 10 rolls): 3.5

Memory successfully freed.
```

## 🏗️ Project Structure

```
.
├── main.cpp          # Main program with CLI handling
├── Functions.cpp     # Function implementations
├── Functions.hpp     # Function declarations with documentation
└── Makefile         # Build configuration
```

## 🔧 Core Functions

### `doManyRolls(int numRolls, int numSides)`
Dynamically allocates an array and fills it with random dice roll values.

**Returns:** Pointer to dynamically allocated integer array

### `printRolls(const int* rolls, int numRolls)`
Prints all dice roll values to console (20 per line).

### `computeAverage(const int* rolls, int numRolls)`
Calculates the arithmetic mean of all values in the array.

**Returns:** Average as a float

## 🎯 Key Concepts Demonstrated

- ✅ Dynamic memory allocation with `new` operator
- ✅ Proper memory cleanup with `delete[]`
- ✅ Command-line argument parsing
- ✅ Pointer arithmetic for array subdivision
- ✅ Random number generation with seeding
- ✅ Modular code organization (header/implementation separation)
- ✅ Input validation and error handling

## ⚠️ Constraints

- Maximum of 100 rolls to keep output readable
- Both `numRolls` and `numSides` must be positive integers
- Memory is automatically freed before program exit

## 🛠️ Technical Details

**Compiler:** g++  
**Standard:** C++11  
**Flags:** `-Wall -std=c++11`

## 📝 Notes

The program seeds the random number generator with the current time, so each run produces different results. For a d20 (20-sided die), the expected average over many rolls is approximately 10.5.

---

**Lab Assignment:** OOP Class - Lab 6  
**Topic:** Dynamic Memory Management in C++
