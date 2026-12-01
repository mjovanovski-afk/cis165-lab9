Lab 9 AI Reflection

Tools Used:
I used Gemini to help write the C++ code for reversing the array in place and to answer my questions about how the reversal logic works, and I used OnlineGDB (C++17) to compile and test reverse_array.cpp.

Design Decision:
While working on the code, I asked AI why the reversal loop needed both halfsize (SIZE / 2) and rightidx (SIZE - 1 - i), and whether stopping at halfsize would only reverse half of the array instead of the whole thing. After seeing how each swap trades elements across opposite ends of the entire array, I kept both variables so rightidx finds the matching element on the right and halfsize stops the loop at the midpoint before pairs get swapped back to their original spots.

Specific Check:
I tested SIZE = 1 with the array [5] in OnlineGDB. Because 1 / 2 equals 0 in integer division, the condition i < halfsize (0 < 0) was false right away, confirming zero swaps happened and [5] stayed [5]. I also ran the final random version and verified that 84, 87, 78, 16, 94, 36, 87, 93, 50 reversed to 84, 87, 78, 16, 94, 36, 87, 93, 50.

Learning:
I can now write an in-place array reversal loop using rightidx, halfsize, and a temp variable without using a second array. Next, I still need to practice tracing loop boundaries by hand before running my code.
