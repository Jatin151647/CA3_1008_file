# CA3_1008_file — BCA First Year C Programs

This folder has one C program for each of the 16 problems in the workbook. Each program has its own input/output example and a `main()` so you can build and run it from VS Code.

## Problems and files

Click a problem to open it on LeetCode, or click **C file** to view the matching source in this repository.

| # | LeetCode problem | C file | Concepts |
|---:|---|---|---|
| 1 | [2235 — Add Two Integers](https://leetcode.com/problems/add-two-integers/) | [C file](./2235_add_two_integers.c) | Functions, arithmetic |
| 2 | [2469 — Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | [C file](./2469_convert_the_temperature.c) | Variables, arithmetic, functions |
| 3 | [412 — Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | [C file](./412_fizz_buzz.c) | Loops, if/else |
| 4 | [1480 — Running Sum of 1D Array](https://leetcode.com/problems/running-sum-of-1d-array/) | [C file](./1480_running_sum_1d_array.c) | Arrays, loops |
| 5 | [1672 — Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | [C file](./1672_richest_customer_wealth.c) | 2D arrays, nested loops |
| 6 | [1365 — How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | [C file](./1365_numbers_smaller_than_current.c) | Arrays, nested loops |
| 7 | [1295 — Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | [C file](./1295_even_number_of_digits.c) | Loops, conditions, arrays |
| 8 | [1929 — Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | [C file](./1929_concatenation_of_array.c) | Arrays, loops |
| 9 | [1512 — Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | [C file](./1512_number_of_good_pairs.c) | Arrays, nested loops |
| 10 | [121 — Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | [C file](./121_best_time_to_buy_and_sell_stock.c) | Arrays, iteration, logic |
| 11 | [217 — Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | [C file](./217_contains_duplicate.c) | Arrays, sorting, search |
| 12 | [283 — Move Zeroes](https://leetcode.com/problems/move-zeroes/) | [C file](./283_move_zeroes.c) | Arrays, two pointers |
| 13 | [125 — Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | [C file](./125_valid_palindrome.c) | Strings, character handling, two pointers |
| 14 | [268 — Missing Number](https://leetcode.com/problems/missing-number/) | [C file](./268_missing_number.c) | Arrays, loops, arithmetic |
| 15 | [15 — 3Sum](https://leetcode.com/problems/3sum/) | [C file](./15_3sum.c) | Arrays, sorting, two pointers |
| 16 | [238 — Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | [C file](./238_product_of_array_except_self.c) | Arrays, prefix/suffix products |

## Open and run the programs

1. Install VS Code and a GCC C compiler, and make sure `gcc` works in the VS Code terminal.
2. In VS Code, choose **File → Open Folder** and select this folder.
3. Open a `.c` file and press **Ctrl+Shift+B** to build it. The included VS Code task builds the file you have open.
4. Run its `.exe` from the terminal. For example:

   ```powershell
   gcc -std=c11 -Wall -Wextra -O2 2235_add_two_integers.c -o 2235_add_two_integers.exe
   .\2235_add_two_integers.exe
   ```

   Enter the input shown near the top of that C file. Array programs read the array length followed by its values. The matrix program reads the row and column counts first. Valid Palindrome reads a full line of text.

The Microsoft C/C++ extension (`ms-vscode.cpptools`) is recommended for editing and IntelliSense.

## Quick examples

| Problem | Example input | Output |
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

The C files include a `main()` for local practice. LeetCode uses its own input/output harness, so submit the matching solution function and required headers, without the local `main()`.

These links open the LeetCode problem pages and the matching GitHub files. They do not sync the two accounts or copy submissions between them.
