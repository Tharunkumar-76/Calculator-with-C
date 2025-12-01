# Simple Calculator in C

A lightweight command-line calculator written in C that performs basic arithmetic operations.

## Features
- **Addition (+)**
- **Subtraction (-)**
- **Multiplication (*)**
- **Division (/)** (includes division-by-zero protection)
- **Continuous Mode**: Perform multiple calculations in a single session.

## Prerequisites
- A C compiler (GCC recommended).

## How to Compile
Open your terminal in the project directory and run:

```bash
gcc cal.c -o cal
```

## How to Run
After compiling, execute the program:

**Windows (PowerShell/CMD):**
```powershell
./cal
```

**Linux/macOS:**
```bash
./cal
```

## Usage
1. Run the program.
2. Enter an operator (`+`, `-`, `*`, `/`) or `q` to quit.
3. Enter two numbers (e.g., `10 5`).
4. View the result.

### Example
```text
Enter an operator (+, -, *, /) or 'q' to quit: +
Enter two operands: 10 5
10.00 + 5.00 = 15.00
```
