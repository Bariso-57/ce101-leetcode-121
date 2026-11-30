# CE101 – LeetCode 121: Best Time to Buy and Sell Stock

Problem: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

Given daily prices, buy once and sell once on a later day; return the maximum profit (0 if no profitable trade).

## Files
| File | Description | Time | Aux. space |
|---|---|---|---|
| `original.c` | Starter code (checks every buy/sell pair) | O(n^2) | O(n) |
| `optimized_time.c` | Running minimum stored in an array | O(n) | O(n) |
| `optimized_space.c` | Running minimum stored in one variable | O(n) | O(1) |
| `report.pdf` | Written report (Q1–Q5, AI disclosure) | | |
| `screenshots/` | `test_original.png`, `extra_tests.png` | | |

## Compile and run
```
gcc -std=c99 -Wall -Wextra original.c -o original && ./original
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time && ./optimized_time
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space && ./optimized_space
```
(On Windows use `original.exe`.)

## Tests
The first two tests are in all three programs; the two extra tests (`{2,4,1}` and `{5}`) are in `optimized_time.c` and `optimized_space.c`.

| Input | Expected |
|---|---|
| {7,1,5,3,6,4} | 5 |
| {7,6,4,3,1} | 0 |
| {2,4,1} | 2 |
| {5} (edge case) | 0 |

## AI use
Claude (Anthropic) was used as a learning/coding assistant; see the AI-use disclosure in `report.pdf`.
