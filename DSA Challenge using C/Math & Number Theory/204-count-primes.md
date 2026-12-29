# 🧩 LeetCode 204 – Count Primes

## 📌 1. Problem Overview

**Problem:** Count Primes

**Platform:** LeetCode

**Problem Number:** 204

**Difficulty:** Medium

**Topic:** Math & Number Theory

### What does the problem ask?

You are given an integer `n`. Your task is to count how many prime numbers are strictly less than `n`.

A **prime number** is a number greater than 1 that has exactly two factors: 1 and itself.

### Example

```text
Input: n = 10

Output: 4
```

**Why?**

The prime numbers strictly less than 10 are:

`2, 3, 5, 7`

There are four prime numbers.

Therefore, the answer is `4`.

## 💡 2. Understanding the Approach

Initially, we can check every number to determine whether it is prime.

For example, to check whether 7 is prime, we check whether it is divisible by any number between 2 and 6.

However, checking every number separately becomes slow when `n` is large.

Instead, we can use an efficient algorithm called the **Sieve of Eratosthenes**.

The main idea is simple:

- Assume all numbers are prime initially.
- Mark 0 and 1 as non-prime.
- Start from 2 and eliminate its multiples.
- Continue with the remaining prime numbers.
- Count the numbers that are still marked as prime.

## 🔍 3. Step-by-Step Example

Let's take:

```text
n = 10
```

Initially, we consider all numbers from 0 to 9 as prime.

Then:

1. Mark 0 and 1 as non-prime.
2. Start with 2 and mark its multiples: 4, 6, 8.
3. Move to 3 and mark its multiples: 6, 9.
4. Move to 5. Its first new multiple is 25, which is outside our range.
5. Count the remaining numbers marked as prime.

| Number | Status |
|---|---|
| 0 | Non-prime |
| 1 | Non-prime |
| 2 | Prime |
| 3 | Prime |
| 4 | Non-prime |
| 5 | Prime |
| 6 | Non-prime |
| 7 | Prime |
| 8 | Non-prime |
| 9 | Non-prime |

**Final Answer: 4**

## 🧠 4. C Implementation

```c
#include <stdlib.h>

int countPrimes(int n)
{
    if (n <= 2)
        return 0;

    int count = 0;
    int *isPrime = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        isPrime[i] = 1;
    }

    isPrime[0] = 0;
    isPrime[1] = 0;

    for (int p = 2; p * p < n; p++)
    {
        if (isPrime[p] == 1)
        {
            for (int j = p * p; j < n; j += p)
            {
                isPrime[j] = 0;
            }
        }
    }

    for (int i = 2; i < n; i++)
    {
        if (isPrime[i] == 1)
        {
            count++;
        }
    }

    free(isPrime);

    return count;
}
```

## 💻 5. Understanding the Code

### `if (n <= 2)`

If `n` is less than or equal to 2, there are no prime numbers strictly less than it.

Therefore, we return `0`.

### `int *isPrime = malloc(n * sizeof(int));`

Dynamically allocates memory for an array of `n` integers.

Each array position represents a number.

For example, `isPrime[5]` represents whether 5 is prime.

### `isPrime[i] = 1;`

Initially marks every number as prime.

Here:
- `1` means prime.
- `0` means non-prime.

### `isPrime[0] = 0;` and `isPrime[1] = 0;`

Marks 0 and 1 as non-prime because they are not prime numbers.

### `for (int p = 2; p * p < n; p++)`

Checks numbers starting from 2.

We continue while `p * p` is less than `n`.

### `if (isPrime[p] == 1)`

Checks whether the current number is still prime.

If it is prime, we eliminate its multiples.

### `for (int j = p * p; j < n; j += p)`

Visits the multiples of the current prime number.

We start from `p * p` because smaller multiples have already been checked by previous prime numbers.

### `isPrime[j] = 0;`

Marks the current multiple as non-prime.

### `if (isPrime[i] == 1)`

Checks which numbers remain prime after eliminating their multiples.

### `count++;`

Increases the counter for every remaining prime number.

### `free(isPrime);`

Releases the dynamically allocated memory.

### `return count;`

Returns the total number of prime numbers strictly less than `n`.

## ⏱️ 6. Time Complexity

**O(n log log n)**

The Sieve of Eratosthenes efficiently eliminates multiples of prime numbers instead of checking every number separately.

This makes it much faster than the initial brute-force approach for large inputs.

## 💾 7. Space Complexity

**O(n)**

We use a dynamically allocated array of size `n` to store the prime and non-prime status of each number.

Therefore, the space complexity is linear.

## 📚 8. What I Learned

- What prime numbers are and how to identify them.
- How arrays store and update information using indexes.
- How to initialize an array.
- How dynamic memory allocation works using `malloc()`.
- How to release allocated memory using `free()`.
- How the Sieve of Eratosthenes eliminates multiples.
- Why starting from `p * p` makes the algorithm more efficient.
- How to improve a brute-force solution.
- How to analyse time and space complexity.

## 🌟 Key Takeaway

Instead of checking every number individually for divisibility, the Sieve of Eratosthenes efficiently eliminates multiples of prime numbers using an array.

**Learn. Solve. Understand. Share.**