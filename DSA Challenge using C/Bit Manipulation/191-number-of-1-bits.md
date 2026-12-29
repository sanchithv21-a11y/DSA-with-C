# 🧩 LeetCode 191 – Number of 1 Bits

<text></text>

## 📌 1. Problem Overview

**Problem:** Number of 1 Bits

**Platform:** LeetCode

**Problem Number:** 191

**Difficulty:** Easy

**Topic:** Bit Manipulation

### What does the problem ask?

You are given an unsigned integer. Your task is to count how many `1`s are present in its binary representation.

The number of `1`s in a binary number is also called its **Hamming Weight**.

### Example

```text
Input:  n = 11

Binary representation: 1011

Output: 3
```

**Why?**

The binary representation of 11 is `1011`.

It contains three `1`s.

Therefore, the answer is `3`.

## 💡 2. Understanding the Approach

Instead of checking every bit using complicated operations, we can repeatedly divide the number by 2.

Remember:

- `n % 2` gives the remainder when dividing by 2.
- For a positive integer, this remainder tells us the rightmost binary bit.
- `n >> 1` shifts the binary bits one position to the right. For positive integers, this is equivalent to integer division by 2.

We follow these steps:

1. Start with a counter set to `0`.
2. Check the rightmost bit using `n % 2`.
3. If the remainder is `1`, increase the counter.
4. Shift the number one position to the right using `n >> 1`.
5. Repeat until the number becomes `0`.
6. Return the counter.

## 🔍 3. Step-by-Step Example

Let's take:

```text
n = 11
Binary = 1011
```

| Step | Binary | n % 2 | Count | After right shift |
|---|---|---:|---:|---|
| 1 | 1011 | 1 | 1 | 0101 |
| 2 | 0101 | 1 | 2 | 0010 |
| 3 | 0010 | 0 | 2 | 0001 |
| 4 | 0001 | 1 | 3 | 0000 |

Now `n` becomes `0`, so the loop stops.

**Final Answer: 3**

## 🧠 4. C Implementation

```c
int hammingWeight(int n) {
    int count = 0;

    while (n > 0) {
        if (n % 2 == 1) {
            count++;
        }

        n = n >> 1;
    }

    return count;
}
```

## 💻 5. Understanding the Code

### `int count = 0;`

Creates a variable to count the number of `1` bits.

### `while (n > 0)`

Repeats the process until all the remaining bits become zero.

### `if (n % 2 == 1)`

Checks whether the rightmost binary bit is `1`.

If it is `1`, the condition becomes true.

### `count++;`

Increases the counter by one.

### `n = n >> 1;`

Shifts the binary representation one position to the right.

This removes the bit we just checked from consideration.

### `return count;`

Returns the total number of `1` bits.

## ⏱️ 6. Time Complexity

**O(log n)**

Every right shift reduces the positive number approximately by half.

Therefore, the number of iterations grows logarithmically with the input number.

## 💾 7. Space Complexity

**O(1)**

We use only one extra variable, `count`, regardless of the input size.

## 📚 8. What I Learned

- How to convert decimal numbers into binary.
- How to identify the rightmost bit using `% 2`.
- How the right shift operator (`>>`) works.
- How to count set bits using a loop.
- How to analyse time and space complexity.

## 🌟 Key Takeaway

We can count the number of `1` bits by repeatedly checking the rightmost bit and shifting the number to the right.

**Learn. Solve. Understand. Share.**