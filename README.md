# Unit Converter (C)

A simple command-line program that converts between common units. It shows a menu, asks what you want to convert, does the math, and asks if you'd like to convert something else.

## What it converts

| Option | Conversion |
|--------|-----------------------------|
| 1 | Fahrenheit → Centigrade |
| 2 | Centimetres → Millimetres |
| 3 | Kilograms → Pounds |
| 4 | Kilometres → Miles |
| 5 | Litres → Gallons |
| 6 | Exit |

## Files in this folder

- **`unit_converter.c`** — the source code
- **`unit_converter_flowchart.png`** — a flowchart showing the program's logic
- **`unit_converter_flowchart.mermaid`** — the same flowchart in editable Mermaid format

## How to run it

You need a C compiler installed (`gcc` is the most common one).

**1. Compile it:**
```bash
gcc -Wall -Wextra -o unit_converter unit_converter.c
```
This creates a program file called `unit_converter` (or `unit_converter.exe` on Windows).

**2. Run it:**
```bash
./unit_converter
```
On Windows (using something like MinGW or Command Prompt):
```bash
unit_converter.exe
```

**3. Use it:**
- Type a number from 1–6 to pick a conversion (or Exit).
- Enter the value you want to convert when prompted.
- After seeing the result, type `y` to convert again or `n` to quit.

### Example

```
===== UNIT CONVERTER =====
1. Fahrenheit  -> Centigrade
2. Centimetres -> Millimetres
3. Kilograms   -> Pounds
4. Kilometres  -> Miles
5. Litres      -> Gallons
6. Exit
Enter your choice (1-6): 1
Enter temperature in Fahrenheit: 98.6
98.60 F = 37.00 C
Convert again? (y/n): n
Program ended.
```

## Notes

- If you type something that isn't a number for the menu choice, the program will tell you and let you try again — it won't crash.
- If you type a number outside 1–6, it'll say the choice is invalid and ask if you want to try again.
- No installation needed beyond a C compiler — this is a single, self-contained file.

## Formulas used

- **C = (F − 32) × 5/9**
- **mm = cm × 10**
- **lb = kg × 2.20462**
- **miles = km × 0.621371**
- **gallons = litres × 0.264172**
