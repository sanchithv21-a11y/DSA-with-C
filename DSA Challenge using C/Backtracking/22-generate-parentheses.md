# 🔢 LeetCode 22 – Generate Parentheses

**Difficulty:** Medium 🟡  
**Topic:** Backtracking  
**Language:** C  
**Platform:** LeetCode  
**Problem Link:** [22. Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)

---

## 📌 1. Problem Statement

Given an integer `n`, generate all combinations of `n` pairs of parentheses that are valid (well-formed).

A valid combination must satisfy two conditions:

1. Every opening parenthesis `(` must have a corresponding closing parenthesis `)`.
2. A closing parenthesis must never appear before its matching opening parenthesis.

### 🧪 Example 1

**Input:**
```text
n = 3
```

**Output:**
```text
["((()))","(()())","(())()","()(())","()()()"]
```

**Explanation:**

There are five valid combinations when we have three pairs of parentheses.

### 🧪 Example 2

**Input:**
```text
n = 1
```

**Output:**
```text
["()"]
```

**Explanation:**

Only one valid combination is possible with one pair of parentheses.

---

## 🧠 2. Understanding the Problem

Before writing the code, we need to understand what makes a parenthesis combination valid.

Consider these examples:

| Combination | Validity | Reason |
|---|---|---|
| `()` | ✅ Valid | Correct opening and closing |
| `(())` | ✅ Valid | Properly nested |
| `()()` | ✅ Valid | Two valid pairs |
| `)(` | ❌ Invalid | Closing appears first |
| `(()` | ❌ Invalid | Missing closing parenthesis |
| `())(` | ❌ Invalid | Closing exceeds opening count at an intermediate position |

**Important rule:**

At every point in the combination, the number of closing parentheses must never exceed the number of opening parentheses.

---

## 💡 3. Approach – Recursion and Backtracking

We solve this problem using **Backtracking**.

Backtracking is a technique in which we:

1. Make a choice.
2. Explore that choice.
3. Return to explore another possible choice.
4. Continue until all valid combinations are generated.

We use two counters:

- `open` – Number of opening parentheses used.
- `close` – Number of closing parentheses used.

We also maintain:

- `index` – Current position in the temporary string.
- `current` – Temporary character array used to construct a combination.
- `result` – Stores all completed combinations.
- `returnSize` – Tracks the number of generated combinations.

### 🎯 Two Important Conditions

**Condition 1: Adding an opening parenthesis**

```c
if (open < n)
```

We can add `(` only when the number of opening parentheses used is less than `n`.

**Condition 2: Adding a closing parenthesis**

```c
if (close < open)
```

We can add `)` only when there is an unmatched opening parenthesis.

These two conditions guarantee that we generate only valid combinations.

### ⭐ Why two independent `if` statements?

We use two separate `if` statements instead of `if-else`.

This is because both choices can be possible at the same time.

For example:

```text
open = 1
close = 0
n = 2
```

Both conditions are true:

```c
open < n       // 1 < 2 → TRUE
close < open   // 0 < 1 → TRUE
```

Therefore, we must explore both possibilities.

---

## 🔄 4. Dry Run – n = 2

Let's understand how backtracking generates all valid combinations.

### Initial State

```text
open = 0
close = 0
index = 0
current = ""
```

Initially, we can only add an opening parenthesis.

### Step 1: Add `(`

```text
current = "("
open = 1
close = 0
index = 1
```

Now both choices are possible.

### Step 2: Explore the opening branch

Add another `(`:

```text
current = "(("
open = 2
close = 0
index = 2
```

We cannot add another opening parenthesis because `open == n`.

We can add a closing parenthesis:

```text
current = "(()"
open = 2
close = 1
index = 3
```

Add the final closing parenthesis:

```text
current = "(())"
open = 2
close = 2
index = 4
```

Both counters equal `n`.

✅ Store `(())` in the result array.

### Step 3: Backtrack and explore the closing branch

Return to the previous state:

```text
current = "("
open = 1
close = 0
index = 1
```

Now add `)`:

```text
current = "()"
open = 1
close = 1
index = 2
```

Only an opening parenthesis can be added now.

Add `(`:

```text
current = "()("
open = 2
close = 1
index = 3
```

Finally, add `)`:

```text
current = "()()"
open = 2
close = 2
index = 4
```

✅ Store `()()` in the result array.

### 🎉 Final Output

```text
["(())", "()()"]
```

There are exactly two valid combinations for `n = 2`.

---

## 💻 5. C Solution

```c
#include <stdlib.h>
#include <string.h>

void backtrack(int n, int open, int close, int index,
               char current[], char **result,
               int *returnSize)
{
    // Base condition: A complete valid combination is generated
    if (open == n && close == n)
    {
        current[index] = '\0';

        result[*returnSize] = malloc((2 * n + 1) * sizeof(char));

        strcpy(result[*returnSize], current);

        (*returnSize)++;

        return;
    }

    // Add an opening parenthesis
    if (open < n)
    {
        current[index] = '(';

        backtrack(n, open + 1, close, index + 1,
                  current, result, returnSize);
    }

    // Add a closing parenthesis
    if (close < open)
    {
        current[index] = ')';

        backtrack(n, open, close + 1, index + 1,
                  current, result, returnSize);
    }
}

char** generateParenthesis(int n, int* returnSize)
{
    int capacity = 1430;

    char** result = malloc(capacity * sizeof(char*));

    char current[17];

    *returnSize = 0;

    backtrack(n, 0, 0, 0, current, result, returnSize);

    return result;
}
```

---

## 🔍 6. Code Explanation

### A. Header Files

```c
#include <stdlib.h>
#include <string.h>
```

- `stdlib.h` provides `malloc()`.
- `string.h` provides `strcpy()`.

### B. Helper Function

```c
void backtrack(int n, int open, int close, int index,
               char current[], char **result,
               int *returnSize)
```

This function recursively generates valid combinations.

### C. Base Condition

```c
if (open == n && close == n)
```

When both counters reach `n`, we have generated a complete valid combination.

```c
current[index] = '\0';
```

Adds the null terminator to mark the end of the C string.

```c
result[*returnSize] = malloc((2 * n + 1) * sizeof(char));
```

Allocates memory for the completed string.

```c
strcpy(result[*returnSize], current);
```

Copies the completed combination into the result array.

```c
(*returnSize)++;
```

Increments the number of generated combinations.

### D. Opening Parenthesis Branch

```c
if (open < n)
```

Checks whether another opening parenthesis can be added.

```c
current[index] = '(';
```

Places the opening parenthesis at the current position.

```c
backtrack(n, open + 1, close, index + 1,
          current, result, returnSize);
```

Recursively explores the next position.

### E. Closing Parenthesis Branch

```c
if (close < open)
```

Ensures that we never add a closing parenthesis without an unmatched opening parenthesis.

```c
current[index] = ')';
```

Places the closing parenthesis at the current position.

```c
backtrack(n, open, close + 1, index + 1,
          current, result, returnSize);
```

Recursively explores the next position.

### F. Main LeetCode Function

```c
char** generateParenthesis(int n, int* returnSize)
```

This is the function called by LeetCode.

```c
int capacity = 1430;
```

The maximum number of valid combinations for `n <= 8` is 1430.

```c
char** result = malloc(capacity * sizeof(char*));
```

Allocates memory for an array of string pointers.

```c
char current[17];
```

The maximum string length is 16 parentheses, plus one null terminator.

```c
*returnSize = 0;
```

Initializes the result count.

```c
backtrack(n, 0, 0, 0, current, result, returnSize);
```

Starts recursion with no parentheses added.

```c
return result;
```

Returns the array containing all generated combinations.

---

## 🧩 7. Understanding Pointers and Memory Allocation

This problem also helped us understand pointers in C.

### `char current[17]`

A character array that temporarily stores the combination being constructed.

### `char **result`

A pointer to a collection of character pointers.

Each `result[i]` points to one complete string.

For example:

```text
result
  |
  ├── result[0] → "(())"
  |
  └── result[1] → "()()"
```

### `int *returnSize`

A pointer to an integer that allows the helper function to update the result count.

```c
(*returnSize)++;
```

### Why allocate `2 * n + 1` characters?

For `n = 3`:

- 3 opening parentheses.
- 3 closing parentheses.
- 1 null terminator.

Total:

```text
3 + 3 + 1 = 7 characters
```

Therefore:

```c
malloc((2 * n + 1) * sizeof(char));
```

---

## ⏱️ 8. Complexity Analysis

Let `n` represent the number of pairs of parentheses.

### Time Complexity

The number of valid combinations is given by the Catalan number:

\[
C_n = \frac{1}{n+1}\binom{2n}{n}
\]

Every valid combination contains `2n` characters.

Therefore, the time complexity is:

\[
O(n \times C_n)
\]

This accounts for generating and copying all valid strings.

### Space Complexity

The output requires:

\[
O(n \times C_n)
\]

The recursion stack and temporary string require:

\[
O(n)
\]

The output storage is separate from the auxiliary space.

---

## 📚 9. Important Concepts Learned

| Concept | What I learned |
|---|---|
| Recursion | A function calling itself |
| Backtracking | Exploring different choices |
| Base Condition | Stopping when a valid combination is complete |
| String Handling | Constructing strings using character arrays |
| Pointers | Understanding `char*`, `char**`, and `int*` |
| Dynamic Memory | Allocating memory using `malloc()` |
| String Copying | Using `strcpy()` |
| Independent Conditions | Exploring multiple possible branches |

---

## ⚠️ 10. Important Mistakes to Avoid

1. Never add `)` when `close == open`.
2. Never add more than `n` opening parentheses.
3. Remember to terminate completed strings using `'\0'`.
4. Allocate separate memory for every generated string.
5. Use two independent `if` statements to explore both possible branches.
6. Keep `generateParenthesis()` outside the `backtrack()` function.
7. Initialize `*returnSize` to zero before starting recursion.

---

## 🏆 11. Key Takeaways

This problem helped me understand how recursion and backtracking work together.

The two most important conditions are:

```c
if (open < n)
```

```c
if (close < open)
```

By following these conditions, we can generate every valid parenthesis combination without generating invalid combinations.

**Main lesson:** Backtracking is about making choices, exploring possibilities, and returning to explore other valid choices.

---

## ✅ 12. Problem Status

- [x] Understood the problem statement.
- [x] Learned the recursion approach.
- [x] Understood backtracking.
- [x] Implemented the solution using C.
- [x] Submitted successfully on LeetCode.
- [x] Received **Accepted** status.

**Status: SOLVED 🎉**

*One more step forward in my DSA journey!* 🚀