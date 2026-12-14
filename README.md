# LeetCode Problems

My solutions to LeetCode problems, written in **C++** and **Python** as part of a daily practice routine.

The goal is to sharpen problem-solving, data structures and algorithms. Each solution is my own first working approach, so some are brute force on purpose and are left as a record of progress.

## Solutions

| #    | Problem | Difficulty | Language | Approach | Time | Space |
| ---- | ------- | ---------- | -------- | -------- | ---- | ----- |
| 1    | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | [Python](1.py) | Brute force over all index pairs | O(n²) | O(1) |
| 9    | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) | Easy | [C++](9.cpp) | Convert to string, compare from both ends | O(d) | O(d) |
| 13   | [Roman to Integer](https://leetcode.com/problems/roman-to-integer/) | Easy | [C++](13.cpp) | Single pass, handling subtractive pairs (IV, IX, XL, XC, CD, CM) | O(n) | O(1) |
| 26   | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | [C++](26.cpp) | Collect unique values in a `std::map`, rewrite the array | O(n log n) | O(n) |
| 27   | [Remove Element](https://leetcode.com/problems/remove-element/) | Easy | [C++](27.cpp) | Iterate backwards, `erase` each match | O(n²) | O(1) |
| 28   | [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/) | Easy | [C++](28.cpp) | Try each start index, compare `needle` character by character | O(n·m) | O(1) |
| 58   | [Length of Last Word](https://leetcode.com/problems/length-of-last-word/) | Easy | [C++](58.cpp) | Scan from the end, skip trailing spaces, count the last word | O(n) | O(1) |
| 3884 | [First Matching Character From Both Ends](https://leetcode.com/problems/first-matching-character-from-both-ends/) | Easy | [C++](3884.cpp) | Compare `s[i]` with its mirror `s[n-1-i]` | O(n) | O(1) |

*n = input length, m = pattern length, d = number of digits.*

## Repository Structure

Each file is named after its LeetCode problem number:

```text
1.py      → Problem 1, Python
13.cpp    → Problem 13, C++
```

## Running a Solution

The files contain only the Solution class, just as submitted on LeetCode. To try one, paste it into the problem's editor on LeetCode, or add a main() (C++) or a test call (Python) locally.

## Progress

- Solved: 8
- Languages: C++, Python
