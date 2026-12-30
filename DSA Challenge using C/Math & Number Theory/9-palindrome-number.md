# 🔢 LeetCode 9 – Palindrome Number

## 1. 📌 Problem Overview

**Problem:** [Palindrome Number – LeetCode 9](https://leetcode.com/problems/palindrome-number/)

Given an integer `x`, determine whether it is a palindrome.

A palindrome number reads the same forward and backward.

**Examples:**

| Input | Output | Explanation |
|---|---|---|
| `121` | `true` | Reads the same in both directions |
| `-121` | `false` | Negative numbers are not palindromes |
| `10` | `false` | Reversed number is 01 |

**Follow-up:** Can we solve the problem without converting the integer into a string?

## 2. 💡 Understanding the Approach

Instead of reversing the entire number, we can reverse only the second half.

This approach is useful because reversing a very large integer can cause integer overflow.

### Steps:

1. Check whether the number is negative. If it is, return `false`.
2. Check whether the number ends with zero (except zero itself). If it does, return `false`.
3. Initialize `reverse = 0`.
4. Extract the last digit using `% 10`.
5. Append the extracted digit to `reverse`.
6. Remove the last digit from `x` using `/ 10`.
7. Continue until `x` is no longer greater than `reverse`.
8. Compare the two halves.

### Handling Even and Odd Digits

- **Even number of digits:** Compare `x` directly with `reverse`.
- **Odd number of digits:** Ignore the middle digit using `reverse / 10`.

Final condition:

```c
return (x == reverse || x == reverse / 10);
```

## 3. 🔍 Step-by-Step Example

Let's take:

```c
x = 1221;
```

Initially:

```c
x = 1221;
reverse = 0;
```

| Step | Extracted Digit | x | reverse |
|---|---:|---:|---:|
| Initial | - | 1221 | 0 |
| 1 | 1 | 122 | 1 |
| 2 | 2 | 12 | 12 |

The loop stops because `x` is no longer greater than `reverse`.

Now compare:

```c
x == reverse
12 == 12
```

The condition is true.

Therefore, `1221` is a palindrome.

### Example with an Odd Number of Digits

Consider:

```c
x = 12321;
```

After processing half the digits:

```c
x = 12;
reverse = 123;
```

The middle digit is `3`.

We ignore it using:

```c
reverse / 10
```

Therefore:

```c
12 == 123 / 10
12 == 12
```

The result is `true`.

## 4. 💻 C Implementation

```c
#include <stdbool.h>

bool isPalindrome(int x)
{
    int reverse = 0, digit;

    if (x < 0) {
        return false;
    }

    if (x != 0 && x % 10 == 0) {
        return false;
    }

    while (x > reverse) {
        digit = x % 10;
        reverse = reverse * 10 + digit;
        x /= 10;
    }

    return (x == reverse || x == reverse / 10);
}
```

## 5. 🧠 Understanding the Code

| Code | Purpose |
|---|---|
| `#include <stdbool.h>` | Allows the use of `bool`, `true` and `false` |
| `if (x < 0)` | Handles negative numbers |
| `x % 10 == 0` | Checks whether the number ends in zero |
| `reverse = 0` | Initializes the reversed half |
| `x % 10` | Extracts the last digit |
| `reverse * 10 + digit` | Appends the digit to the reversed half |
| `x /= 10` | Removes the last digit |
| `while (x > reverse)` | Processes approximately half the digits |
| `reverse / 10` | Removes the middle digit for odd-length numbers |
| `return` | Returns whether the number is a palindrome |

## 6. ⏱️ Time Complexity

**O(log₁₀ n)**

We process approximately half the digits of the number.

The number of digits in an integer is proportional to its logarithm.

Therefore, the time complexity is O(log₁₀ n).

## 7. 💾 Space Complexity

**O(1)**

We use only a fixed number of integer variables:

- `reverse`
- `digit`
- The input variable `x`

No additional arrays or strings are required.

Therefore, the space complexity is O(1).

## 8. 📚 What I Learned

Through this problem, I learned:

- How to extract digits using the modulo operator (`%`).
- How to remove digits using integer division (`/`).
- How to reverse half of a number.
- How to handle even and odd numbers of digits.
- How to avoid integer overflow.
- How to handle edge cases such as negative numbers, zero and numbers ending in zero.
- How to use logical OR (`||`) to combine conditions.

## 9. 🌟 Key Takeaway

Reversing an entire number is not always necessary.

By reversing only half of the digits, we can solve the palindrome problem efficiently while avoiding integer overflow.

**Learn. Solve. Understand. Share.**