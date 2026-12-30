# 🧩 1209. Remove All Adjacent Duplicates in String II

**🌐 Platform:** LeetCode

**⭐ Difficulty:** Medium

**📚 Topics:** Stack, Strings, Arrays

## 1. 📖 Problem Overview

Given a string `s` and an integer `k`, we need to repeatedly remove groups of `k` adjacent identical characters.

After removing a group, the characters on its left and right become adjacent.

We continue this process until no more groups of `k` identical adjacent characters can be removed.

Finally, return the resulting string.

### 🔍 Example

**Input:**
```text
s = "deeedbbcccbdaa"
k = 3
```

**Output:**
```text
"aa"
```

**Explanation:**

- Remove `"eee"` from the string.
- Remove `"ccc"` when they become adjacent.
- Continue removing groups of three identical adjacent characters.
- The final remaining string is `"aa"`.

## 2. 💡 Understanding the Approach

We can solve this problem efficiently using a **Stack**.

A stack follows the LIFO principle:

**Last In, First Out.**

For this problem, we use two arrays:

- `s[]` – Stores the characters and acts as our stack.
- `count[]` – Stores the consecutive occurrence count of each character.

We also use a variable called `top` to track the top position of the stack.

Initially:

```c
int top = -1;
```

### ⚙️ Steps Involved

1. Push the current character onto the stack.
2. Check whether it matches the previous character.
3. If it matches, increase the consecutive count.
4. Otherwise, start the count at 1.
5. If the count reaches `k`, remove the group by moving `top` backwards by `k`.

This approach also handles new adjacent groups formed after a removal.

## 3. 🔄 Step-by-Step Example

Consider:

```text
s = "deeedbbcccbdaa"
k = 3
```

We process the characters one by one.

- When three consecutive `e` characters are found, remove them.
- Continue processing the remaining characters.
- When a group of three consecutive `c` characters is found, remove them.
- Continue until all characters are processed.

The final result is:

```text
"aa"
```

The stack automatically handles the new adjacent characters created after each removal.

## 4. 💻 C Implementation

**File:** `1209-remove-all-adjacent-duplicates-in-string-ii.c`

```c
char* removeDuplicates(char* s, int k)
{
    int top = -1;
    int count[100001];

    for (int i = 0; s[i] != '\0'; i++)
    {
        top++;
        s[top] = s[i];

        if (top > 0 && s[top] == s[top - 1])
        {
            count[top] = count[top - 1] + 1;
        }
        else
        {
            count[top] = 1;
        }

        if (count[top] == k)
        {
            top -= k;
        }
    }

    s[top + 1] = '\0';
    return s;
}
```

## 5. 🔎 Understanding the Code

### 🔹 Initializing the Stack

```c
int top = -1;
int count[100001];
```

- `top = -1` represents an empty stack.
- `count[]` stores the consecutive occurrence count.

### 🔹 Processing Characters

```c
for (int i = 0; s[i] != '\0'; i++)
```

The loop processes every character until the null terminator is reached.

### 🔹 Pushing Characters

```c
top++;
s[top] = s[i];
```

We increase `top` and store the current character at that position.

### 🔹 Updating the Consecutive Count

```c
if (top > 0 && s[top] == s[top - 1])
{
    count[top] = count[top - 1] + 1;
}
else
{
    count[top] = 1;
}
```

- If the current character matches the previous character, increase its count.
- Otherwise, start a new consecutive group with count 1.

### 🔹 Removing Groups

```c
if (count[top] == k)
{
    top -= k;
}
```

When the consecutive count reaches `k`, we logically remove those characters by moving the stack's top pointer backwards.

### 🔹 Terminating and Returning the String

```c
s[top + 1] = '\0';
return s;
```

We place the null terminator after the last remaining character and return the modified string.

## 6. ⏱️ Time Complexity

**O(n)**

- We process every character in the input string exactly once.
- Each push and removal operation takes constant time.

Therefore, the overall time complexity is **O(n)**, where `n` is the length of the string.

## 7. 💾 Space Complexity

**O(n)**

We use an additional `count[]` array to store consecutive character counts.

The original input string itself is reused as the stack, avoiding a separate character stack.

Therefore, the auxiliary space complexity is **O(n)**.

## 8. 🎓 What I Learned

Through this problem, I learned:

- Understanding the Stack data structure.
- Learning the LIFO principle.
- Implementing stack operations using arrays.
- Using `top` to track the stack position.
- Tracking consecutive character occurrences.
- Removing elements using the pop operation.
- Using an input string as an in-place stack.
- Understanding array indexing and the null terminator in C.

## 9. 🚀 Key Takeaway

A stack is useful when we need to process elements in sequence and remove previously stored elements based on a condition.

This problem helped me understand how stacks can efficiently solve string manipulation problems.

**👨‍💻 Language:** C

**✅ Status:** Accepted on LeetCode.

---

*One problem at a time. One concept at a time. Keep learning and keep growing!* 🚀