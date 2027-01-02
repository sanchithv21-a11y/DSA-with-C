# 🔍 496. Next Greater Element I

- **Platform:** LeetCode
- **Problem Number:** 496
- **Difficulty:** Easy
- **Language:** C
- **Topics:** Arrays, Hash Table, Stack, Monotonic Stack
- **Approach Implemented:** Brute Force (Nested Loops)
- **Status:** Accepted ✅

🔗 **Problem Link:** [496. Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/)

---

## 📌 1. Problem Statement

You are given two distinct integer arrays:

- `nums1`: A subset of `nums2`.
- `nums2`: The array in which we need to search.

For every element in `nums1`, find its **Next Greater Element** in `nums2`.

The Next Greater Element of an element is the first element greater than it that appears to its right.

If no greater element exists to its right, return `-1`.

The final answer must contain one result for every element in `nums1`, maintaining the same order.

---

## 🧪 2. Example

**Input:**

```c
nums1 = [4, 1, 2]
nums2 = [1, 3, 4, 2]
```

**Output:**

```c
[-1, 3, -1]
```

**Explanation:**

Let's examine each element of `nums1`.

**1. Element = 4**

```text
nums2 = [1, 3, 4, 2]
                 ↑  ↑
              Current Right
```

- The elements to the right of `4` are `[2]`.
- `2` is not greater than `4`.
- Therefore, the answer is `-1`.

**2. Element = 1**

```text
nums2 = [1, 3, 4, 2]
          ↑  ↑
       Current Right
```

- The elements to the right of `1` are `[3, 4, 2]`.
- `3` is greater than `1`.
- It is the first greater element.
- Therefore, the answer is `3`.

**3. Element = 2**

```text
nums2 = [1, 3, 4, 2]
                   ↑
                Current
```

- There are no elements to its right.
- Therefore, the answer is `-1`.

**Final Answer:**

```c
ans = [-1, 3, -1]
```

---

## 🧠 3. Important Concepts

### 🔹 A. Next Greater Element

The Next Greater Element is the first element greater than the current element on its right side.

For example:

```c
arr = [2, 5, 3, 7, 4]
```

| Current Element | Elements to the Right | Next Greater Element |
|---|---|---|
| 2 | 5, 3, 7, 4 | 5 |
| 5 | 3, 7, 4 | 7 |
| 3 | 7, 4 | 7 |
| 7 | 4 | -1 |
| 4 | None | -1 |

**Important:** We need the first greater element, not the largest element in the remaining array.

### 🔹 B. Brute Force

Brute Force is a straightforward problem-solving technique in which we examine the possible elements systematically until we find the required result.

In this problem, we use nested loops to:

1. Select an element from `nums1`.
2. Find its position in `nums2`.
3. Search the elements to its right.
4. Find the first greater element.

### 🔹 C. Nested Loops

A nested loop is a loop placed inside another loop.

Our solution uses three loops:

| Loop | Purpose |
|---|---|
| Outer loop (`i`) | Traverses `nums1`. |
| Middle loop (`j`) | Searches for the current element in `nums2`. |
| Inner loop (`k`) | Searches for the next greater element. |

### 🔹 D. `break` Statement

The `break` statement immediately terminates the loop in which it is executed.

We use two `break` statements:

**First `break`:**

```c
if (nums2[k] > nums2[j])
{
    ans[i] = nums2[k];
    break;
}
```

Once we find the first greater element, we stop the inner loop.

**Second `break`:**

```c
break;
```

Once the matching element has been processed, we stop searching the middle loop because all elements in `nums1` are guaranteed to be unique and present in `nums2`.

### 🔹 E. Dynamic Memory Allocation

We use `malloc()` to allocate memory dynamically for the answer array.

```c
int *ans = malloc(nums1Size * sizeof(int));
```

- `nums1Size` represents the number of elements required.
- `sizeof(int)` gives the memory size of one integer.
- `malloc()` allocates the required memory.
- `ans` stores the address of the allocated memory.

### 🔹 F. Initialising the Answer

```c
ans[i] = -1;
```

We initialise every answer to `-1`.

If a greater element is found, we update the answer. Otherwise, it remains `-1`.

---

## ⚙️ 4. Approach – Brute Force

We solve the problem using three nested loops.

**Step 1: Allocate the answer array**

```c
int *ans = malloc(nums1Size * sizeof(int));
```

**Step 2: Set the return size**

```c
*returnSize = nums1Size;
```

The output array must contain the same number of elements as `nums1`.

**Step 3: Traverse `nums1`**

```c
for (int i = 0; i < nums1Size; i++)
```

We process each element of `nums1`.

**Step 4: Initialise the answer**

```c
ans[i] = -1;
```

We assume that no greater element exists until we find one.

**Step 5: Find the matching element in `nums2`**

```c
for (int j = 0; j < nums2Size; j++)
{
    if (nums1[i] == nums2[j])
```

We locate the current element from `nums1` in `nums2`.

**Step 6: Search to the right**

```c
for (int k = j + 1; k < nums2Size; k++)
```

We start from `j + 1` because we only need to examine elements to the right of the current element.

**Step 7: Check for a greater element**

```c
if (nums2[k] > nums2[j])
```

If the condition is true, we have found the next greater element.

**Step 8: Store the answer and stop searching**

```c
ans[i] = nums2[k];
break;
```

We store the first greater element and terminate the inner loop.

---

## 💻 5. C Solution – Brute Force

```c
#include <stdlib.h>

int* nextGreaterElement(int* nums1, int nums1Size,
                        int* nums2, int nums2Size,
                        int* returnSize)
{
    int *ans = malloc(nums1Size * sizeof(int));

    *returnSize = nums1Size;

    for (int i = 0; i < nums1Size; i++)
    {
        ans[i] = -1;

        for (int j = 0; j < nums2Size; j++)
        {
            if (nums1[i] == nums2[j])
            {
                for (int k = j + 1; k < nums2Size; k++)
                {
                    if (nums2[k] > nums2[j])
                    {
                        ans[i] = nums2[k];
                        break;
                    }
                }

                break;
            }
        }
    }

    return ans;
}
```

---

## 🔬 6. Dry Run

**Input:**

```c
nums1 = [4, 1, 2]
nums2 = [1, 3, 4, 2]
```

Initially:

```c
ans = [-1, -1, -1]
```

| `nums1[i]` | Matching index in `nums2` | Right-side search | Result |
|---|---:|---|---:|
| 4 | 2 | 2 is not greater than 4 | -1 |
| 1 | 0 | 3 is greater than 1 | 3 |
| 2 | 3 | No elements to the right | -1 |

Final result:

```c
ans = [-1, 3, -1]
```

---

## ⏱️ 7. Complexity Analysis

Let:

- `m` = Number of elements in `nums1`.
- `n` = Number of elements in `nums2`.

### Time Complexity

**Outer loop:**

```c
for (int i = 0; i < nums1Size; i++)
```

Runs `m` times.

**Middle loop:**

```c
for (int j = 0; j < nums2Size; j++)
```

Can run up to `n` times.

**Inner loop:**

```c
for (int k = j + 1; k < nums2Size; k++)
```

Can also run up to `n` times.

Therefore, the worst-case time complexity is:

\[
\boxed{O(m \times n^2)}
\]

### Space Complexity

The answer array requires `m` integer elements.

Therefore:

\[
\boxed{O(m)}
\]

This excludes the output array when considering auxiliary space alone; the algorithm itself uses \(O(1)\) additional auxiliary space.

---

## 📚 8. Monotonic Stack – Optimisation Concept

The follow-up question asks:

**Could you find an O(nums1.length + nums2.length) solution?**

Yes! We can use a data structure called a **Monotonic Stack**.

### 🔹 What is a Monotonic Stack?

A Monotonic Stack is a stack in which elements are maintained in a particular order.

There are two common types:

1. Monotonically Increasing Stack.
2. Monotonically Decreasing Stack.

For Next Greater Element problems, we commonly use a **Monotonic Decreasing Stack**.

### 🔹 How does it help?

Instead of repeatedly searching every element to its right, we process `nums2` using a stack.

The general idea:

1. Traverse `nums2` from left to right.
2. Maintain elements whose next greater elements have not yet been found.
3. When a greater element appears, it resolves the next-greater value for smaller elements at the top of the stack.
4. Store the discovered relationships.
5. Use those relationships to answer the queries in `nums1`.

This allows us to solve the problem in linear time.

**Optimised complexity:**

\[
\boxed{O(m+n)}
\]

We will study the Monotonic Stack implementation separately to understand how it works.

---

## ⚠️ 9. Common Mistakes

1. Searching from index `0` instead of `j + 1`.
2. Including the current element in the next-greater search.
3. Searching for the largest element instead of the first greater element.
4. Forgetting to initialise the answer to `-1`.
5. Forgetting the `break` after finding the first greater element.
6. Confusing `nums1Size` with `nums2Size`.
7. Returning the wrong output size.

---

## 🎯 10. Key Takeaways

Through this problem, I learned:

- How to work with two related arrays.
- How to locate an element in another array.
- How to find the first greater element to the right.
- How nested loops solve searching problems.
- How to use `break` to stop unnecessary iterations.
- How to allocate and return an array dynamically in C.
- How to analyse time and space complexity.
- Why a Monotonic Stack is useful for optimising Next Greater Element problems.

---

## 🚀 11. Problem Status

- [x] Understood the problem statement.
- [x] Identified the Brute Force approach.
- [x] Implemented the solution in C.
- [x] Analysed time and space complexity.
- [x] Submitted the solution successfully.
- [ ] Learn and implement the Monotonic Stack optimisation.

**Learning is not just about solving problems; it is about understanding why a solution works and how it can be improved.** 💡