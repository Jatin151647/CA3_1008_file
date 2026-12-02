# CA3_1008_file — BCA First Year C Programs

This project contains one standalone C program for each of the 16 questions listed on the workbook's **LeetCode Problems** sheet. Every source file includes its own `main()`, reads a simple input from the terminal, prints the result, and includes the corresponding LeetCode function.

## Problem index

| # | LeetCode | Problem | Suggested concepts | Source file |
|---:|---:|---|---|---|
| 1 | 2235 | Add Two Integers | Functions, arithmetic | `2235_add_two_integers.c` |
| 2 | 2469 | Convert the Temperature | Variables, arithmetic, functions | `2469_convert_the_temperature.c` |
| 3 | 412 | Fizz Buzz | Loops, if/else | `412_fizz_buzz.c` |
| 4 | 1480 | Running Sum of 1D Array | Arrays, loops | `1480_running_sum_1d_array.c` |
| 5 | 1672 | Richest Customer Wealth | 2D arrays, nested loops | `1672_richest_customer_wealth.c` |
| 6 | 1365 | How Many Numbers Are Smaller Than the Current Number | Arrays, nested loops | `1365_numbers_smaller_than_current.c` |
| 7 | 1295 | Find Numbers with Even Number of Digits | Loops, conditions, arrays | `1295_even_number_of_digits.c` |
| 8 | 1929 | Concatenation of Array | Arrays, loops | `1929_concatenation_of_array.c` |
| 9 | 1512 | Number of Good Pairs | Arrays, nested loops | `1512_number_of_good_pairs.c` |
| 10 | 121 | Best Time to Buy and Sell Stock | Arrays, iteration, logic | `121_best_time_to_buy_and_sell_stock.c` |
| 11 | 217 | Contains Duplicate | Arrays, searching | `217_contains_duplicate.c` |
| 12 | 283 | Move Zeroes | Arrays, two pointers | `283_move_zeroes.c` |
| 13 | 125 | Valid Palindrome | Strings, character handling, two pointers | `125_valid_palindrome.c` |
| 14 | 268 | Missing Number | Arrays, loops, arithmetic | `268_missing_number.c` |
| 15 | 15 | 3Sum | Arrays, sorting, two pointers | `15_3sum.c` |
| 16 | 238 | Product of Array Except Self | Arrays, prefix/suffix products | `238_product_of_array_except_self.c` |

## Open and run in VS Code on Windows

1. Install **Visual Studio Code** and a GCC C compiler such as MinGW-w64. Make sure `gcc` is available in your Windows `PATH`.
2. In VS Code, choose **File → Open Folder** and select `CA3_1008_file`.
3. Open any `.c` file and press **Ctrl+Shift+B** to build the active file. The included task uses GCC. You can also build in the VS Code terminal with:

   ```powershell
   gcc -std=c11 -Wall -Wextra -O2 2235_add_two_integers.c -o 2235_add_two_integers.exe
   .\2235_add_two_integers.exe
   ```

   Replace the filename in both commands with the program you want to run. Enter the input described at the top of that source file, then press Enter (use **Ctrl+Z**, then Enter, when the program reads until end-of-file; the examples here read a fixed amount of input).

The Microsoft C/C++ extension (`ms-vscode.cpptools`) is recommended for editing and IntelliSense.

## Input format and examples

Array problems read `n` first and then `n` space-separated values. The matrix problem reads `rows columns` followed by the matrix row by row. Valid Palindrome reads one full line, including spaces. Examples:

| Program | Example input | Output |
|---|---|---|
| 2235 | `12 5` | `17` |
| 2469 | `36.50` | `[309.65000, 97.70000]` |
| 412 | `5` | `["1", "2", "Fizz", "4", "Buzz"]` |
| 1480 | `4 1 2 3 4` | `[1, 3, 6, 10]` |
| 1672 | `2 3 1 2 3 3 2 1` | `6` |
| 1365 | `4 8 1 2 2` | `[3, 0, 1, 1]` |
| 1295 | `5 12 345 2 6 7896` | `2` |
| 1929 | `3 1 2 1` | `[1, 2, 1, 1, 2, 1]` |
| 1512 | `4 1 2 3 1` | `1` |
| 121 | `6 7 1 5 3 6 4` | `5` |
| 217 | `4 1 2 3 1` | `true` |
| 283 | `6 0 1 0 3 12 0` | `[1, 3, 12, 0, 0, 0]` |
| 125 | `A man, a plan, a canal: Panama` | `true` |
| 268 | `3 3 0 1` | `2` |
| 15 | `6 -1 0 1 2 -1 -4` | `[[-1, -1, 2], [-1, 0, 1]]` |
| 238 | `4 1 2 3 4` | `[24, 12, 8, 6]` |

## Submitting on LeetCode

The named function in each file is the solution function for that LeetCode problem. LeetCode supplies its own input/output harness, so submit the function and any required headers only; leave out the standalone `main()` and its terminal input/output code. Select **C** as the language and use the matching function signature already shown in the file. Review the code and run the sample before pressing **Submit**.

