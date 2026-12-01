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

4. Code Explanation

1. How do you pair the left and right indices, and where does your loop stop?
The left index is i (starting at 0), and the matching right index is rightidx (SIZE - 1 - i). The loop stops at halfsize (SIZE / 2). Integer division drops remainders (9 / 2 = 4), so it stops right before the middle. Going past the middle would swap the numbers back to where they started.

2. Trace the first two swaps in the nine-element example ([1, 4, 9, 16, 9, 7, 4, 9, 11]):
- Swap 1 (i = 0): rightidx is 9 - 1 - 0 = 8. temp saves 1, numbers[0] becomes 11, and numbers[8] becomes 1. The array is now [11, 4, 9, 16, 9, 7, 4, 9, 1].
- Swap 2 (i = 1): rightidx is 9 - 1 - 1 = 7. temp saves 4, numbers[1] becomes 9, and numbers[7] becomes 4. The array is now [11, 9, 9, 16, 9, 7, 4, 4, 1].

3. How is changing the array different from printing it backward?
Printing backward only shows the numbers in reverse order on the screen, while the array in memory stays the same. Changing the array in place actually moves the values inside numbers[] so the array itself is reversed for the rest of the program.

4. How did you check odd length, even length, and a single-element array?
- Odd length (SIZE = 9): halfsize is 4, so indices 0 through 3 swap with 8 through 5, and index 4 stays in the middle.
- Even length (SIZE = 4): halfsize is 2, so index 0 swaps with 3 and index 1 swaps with 2.
- Single element (SIZE = 1): halfsize is 0, so i < 0 is false right away. The loop skips swapping and [5] stays [5].
