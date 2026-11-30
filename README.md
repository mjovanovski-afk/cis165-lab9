Lab 9: Reverse an Array In Place
Course Section: CIS-165-B030

---

1. Initial Plan

Inputs and Starting Data:
An integer array called numbers with a constant SIZE of 9, filled with random numbers from 1 to 100 using rand().

Variables and Constants:
- SIZE (9), MINVAL (1), and MAXVAL (100)
- numbers[SIZE] to hold the integers
- range and rdmval to pick each random number
- halfsize (SIZE / 2) to stop at the middle of the array
- rightidx (SIZE - 1 - i) to find the matching spot from the right end
- temp to hold one number while swapping two spots

Steps and Loops:
1. Loop from 0 to SIZE - 1 to fill numbers[i] with a random value.
2. Loop from 0 to SIZE - 1 to print the original array.
3. Loop from 0 to halfsize - 1 to swap numbers[i] and numbers[rightidx] using temp. Stopping at halfsize prevents swapping the array back to normal.
4. Loop from 0 to SIZE - 1 to print the reversed array.

Checks and Expected Output:
Make sure odd lengths leave the middle number alone, even lengths swap every pair, and a size of 1 does zero swaps. The program prints the original array first and the reversed array second.

---

2. How to Compile and Run

1. Open OnlineGDB
2. Choose C++17 in the Language menu at the top right.
3. Paste reverse_array.cpp into the editor and click Run.

---

3. Test Records

For Tests 1 through 4, SIZE and the random loop were temporarily replaced with fixed arrays while keeping the reversal loop the same.

| Test Case | Input / Starting Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- | :--- |
| 1. Course Example (Odd) | SIZE = 9, [1, 4, 9, 16, 9, 7, 4, 9, 11] | 11, 9, 4, 7, 9, 16, 9, 4, 1 | [Paste actual output] | [Yes/No] |
| 2. Even Length | SIZE = 4, [1, 2, 3, 4] | 4, 3, 2, 1 | [Paste actual output] | [Yes/No] |
| 3. Single Element | SIZE = 1, [5] | 5 | [Paste actual output] | [Yes/No] |
| 4. Negatives and Repeats | SIZE = 6, [-10, 4, 4, 0, -3, 8] | 8, -3, 0, 4, 4, -10 | [Paste actual output] | [Yes/No] |
| 5. Final Random Run | SIZE = 9, Random: [Paste original] | [Write expected reverse] | [Paste reversed output] | [Yes/No] |

Restored Changes:
After Tests 1 through 4, the fixed test arrays were deleted, SIZE was set back to 9, and the rand() loop was put back before running Test 5.
