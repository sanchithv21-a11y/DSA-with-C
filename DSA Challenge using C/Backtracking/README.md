# 🔙 Backtracking – Data Structures and Algorithms in C

Welcome to the **Backtracking** section of my DSA journey! 🚀

This folder contains my solutions and learning notes for problems that use the Backtracking technique, implemented using the C programming language.

Before exploring the problems, let's understand what Backtracking is, how it works, when to use it, and how to implement it in C.

---

# 📚 1. What is Backtracking?

**Backtracking is an algorithmic technique used to solve problems by exploring different possible choices and finding solutions that satisfy given conditions.**

It follows a simple idea:

1. Make a choice.
2. Explore the result of that choice.
3. If the choice leads to a solution, record it.
4. If another choice is possible, explore that too.
5. Return to an earlier decision and try another possibility when necessary.

This process continues until all valid possibilities have been explored.

### 💡 Simple Real-Life Example

Imagine solving a maze. 🧩

You start at the entrance and try to reach the exit.

- You choose a path.
- You continue moving along that path.
- If you reach a dead end, you return to the previous decision point.
- You try another available path.

This process of exploring and returning to try another choice is the basic idea behind Backtracking.

---

# 🧠 2. How Does Backtracking Work?

Backtracking generally involves three important operations:

| Operation | Description |
|---|---|
| Choose | Select one available option. |
| Explore | Continue solving the problem using that option. |
| Undo | Return to the previous state and try another option. |

### 🔄 General Backtracking Flow

```text
              START
                |
                v
        Make a possible choice
                |
                v
       Does it satisfy the rules?
           /          \
         NO            YES
         |               |
         v               v
      Reject it      Explore further
                         |
                         v
                 Is solution complete?
                    /          \
                  YES           NO
                   |             |
                   v             v
              Record answer   Make another
                              possible choice
                   |
                   v
             Return to an
          earlier decision
                   |
                   v
           Try another choice
```

**Important:** Backtracking does not necessarily mean that every choice is valid. We check constraints and reject choices that cannot lead to a valid solution.

---

# 🔗 3. Relationship Between Recursion and Backtracking

Recursion and Backtracking are closely related, but they are not the same thing.

### 🔹 Recursion

Recursion occurs when a function calls itself to solve a smaller part of a problem.

Example:

```c
void count(int n)
{
    if (n == 0)
        return;

    printf("%d\n", n);

    count(n - 1);
}
```

Here, the function repeatedly calls itself with a smaller value.

### 🔹 Backtracking

Backtracking uses recursive exploration to investigate different choices and return to previous decision points.

For example, when generating combinations:

```text
             Start
               |
             Choice
            /      \
       Choice A   Choice B
          |          |
       Explore    Explore
          |          |
       Return     Return
```

### ⭐ Key Difference

| Recursion | Backtracking |
|---|---|
| A function calls itself. | Explores different possible choices. |
| Can solve problems without exploring alternatives. | Usually explores multiple alternatives. |
| Does not necessarily undo choices. | Returns to earlier states to explore alternatives. |

**Remember:** Backtracking commonly uses recursion, but not every recursive algorithm is a backtracking algorithm.

---

# ⚙️ 4. Three Main Steps of Backtracking

### 1️⃣ Choose

Select one possible option from the available choices.

Example:

```c
current[index] = '(';
```

### 2️⃣ Explore

Recursively explore what happens after making that choice.

```c
backtrack(n, open + 1, close, index + 1,
          current, result, returnSize);
```

### 3️⃣ Undo / Return

After exploring one branch, return to the previous decision point and explore another branch.

In C, this can happen naturally when a recursive function returns.

For example:

```c
if (open < n)
{
    current[index] = '(';

    backtrack(n, open + 1, close, index + 1,
              current, result, returnSize);
}

if (close < open)
{
    current[index] = ')';

    backtrack(n, open, close + 1, index + 1,
              current, result, returnSize);
}
```

Both branches are explored independently.

**Note:** Explicitly undoing a modification is necessary when changes are made to shared mutable data, such as an array or board. In this particular problem, each branch overwrites the relevant position in `current`, so an additional removal operation is unnecessary.

---

# 🌳 5. Understanding the Recursion Tree

A recursion tree represents the different choices made during recursive execution.

Consider a simple example where we can choose either `A` or `B` at each step.

```text
                 Start
                /     \
               A       B
              / \     / \
            AA  AB   BA  BB
```

Each branch represents a possible choice.

The complete paths represent all possible combinations.

This is why recursion trees are useful when understanding Backtracking problems.

---

# 🎯 6. When Should We Use Backtracking?

Backtracking is useful when a problem requires us to explore multiple possible arrangements or combinations while following certain conditions.

Common applications include:

| Problem Type | Example |
|---|---|
| Combinations | Generate combinations of elements |
| Permutations | Generate all possible arrangements |
| Subsets | Generate all subsets of a set |
| Constraint problems | N-Queens |
| Maze problems | Find a path through a maze |
| String generation | Generate valid parentheses |
| Sudoku | Solve a Sudoku puzzle |

### 🧩 Common LeetCode Problems

- [22. Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)
- [46. Permutations](https://leetcode.com/problems/permutations/)
- [78. Subsets](https://leetcode.com/problems/subsets/)
- [51. N-Queens](https://leetcode.com/problems/n-queens/)
- [79. Word Search](https://leetcode.com/problems/word-search/)
- [37. Sudoku Solver](https://leetcode.com/problems/sudoku-solver/)

---

# 💻 7. Backtracking Template in C

A general recursive Backtracking structure looks like this:

```c
void backtrack(/* required parameters */)
{
    // 1. Base condition
    if (/* solution is complete */)
    {
        // Store or process the solution
        return;
    }

    // 2. Explore available choices
    for (int i = 0; i < numberOfChoices; i++)
    {
        // Check whether the choice is valid
        if (/* choice is valid */)
        {
            // Make a choice

            // Explore recursively
            backtrack(/* updated parameters */);

            // Undo the choice if necessary
        }
    }
}
```

### Explanation

- **Base condition:** Determines when the solution is complete.
- **Choice loop:** Iterates through available options.
- **Validation:** Checks whether a choice satisfies the constraints.
- **Recursive call:** Explores the next stage.
- **Undo:** Restores the previous state when required.

This is a general template. Actual implementations may use separate `if` statements instead of a loop, depending on the problem.

---

# ⏱️ 8. Time and Space Complexity

There is no single time complexity for all Backtracking problems.

The complexity depends on:

- Number of available choices.
- Number of recursive levels.
- Number of valid solutions.
- Cost of checking each choice.
- Amount of work required to store the solutions.

### General Understanding

If there are `b` possible choices at each level and the recursion has depth `d`, a rough upper bound for exploring the full choice tree is:

\[
O(b^d)
\]

This is only a general illustration. Actual complexity depends on pruning, branching, and the work performed at each node.

### Space Complexity

Space usage can include:

1. Recursion call stack.
2. Temporary arrays or strings.
3. Data structures used to store the current state.
4. The final output collection.

The recursion stack often requires space proportional to the maximum recursion depth.

**Important:** Output space and auxiliary space should be considered separately.

---

# ✂️ 9. What is Pruning?

Pruning means stopping the exploration of a branch when it cannot lead to a valid solution.

Instead of exploring every possible choice, we reject invalid or unpromising branches early.

### Example

In Generate Parentheses, consider:

```text
)(
```

This is invalid because a closing parenthesis appears before an opening parenthesis.

We avoid generating this combination by using:

```c
if (close < open)
```

This condition prevents an invalid closing-parenthesis choice.

### Benefits of Pruning

- Avoids unnecessary recursive calls.
- Reduces the search space.
- Prevents exploration of invalid branches.
- Can significantly improve performance.

---

# ⚖️ 10. Backtracking vs Brute Force

| Brute Force | Backtracking |
|---|---|
| May generate every possible candidate. | Explores choices while checking constraints. |
| Often checks validity after generating candidates. | Can reject invalid branches early. |
| May perform unnecessary work. | Uses pruning to avoid unnecessary exploration. |

Backtracking is often more efficient than generating every possible candidate and checking it afterward, although its worst-case complexity can still be exponential.

---

# ⚠️ 11. Common Mistakes to Avoid

1. Forgetting the base condition.
2. Not checking constraints before making a choice.
3. Forgetting to undo modifications to shared state.
4. Incorrectly updating recursive parameters.
5. Exploring invalid branches unnecessarily.
6. Confusing recursion with Backtracking.
7. Not considering recursion depth and memory usage.

---

# 🏆 12. Problems Solved

The following table tracks my progress in learning Backtracking using C.

| # | Problem | Difficulty | Status |
|---|---|---|---|
| 22 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Medium 🟡 | ✅ Solved |

### 📂 Folder Structure

```text
Backtracking/
│
├── README.md
│
├── 22_generate_parentheses.c
│
└── 22-generate-parentheses.md
```

---

# 🚀 13. Learning Goals

Through this section, I aim to understand:

- How recursive decision-making works.
- How to construct and explore recursion trees.
- How to implement Backtracking using C.
- How to validate choices using constraints.
- How to use pruning to avoid unnecessary exploration.
- How to solve combination and permutation problems.
- How to analyze the time and space complexity of Backtracking algorithms.

---

## 🌟 Final Takeaway

**Backtracking is about exploring possibilities, making decisions, and returning to previous states to try alternative choices.**

It is a powerful technique for solving problems involving combinations, permutations, paths, and constraints.

*One problem at a time. One concept at a time. One step closer to mastering DSA!* 💻🔥

**Language:** C | **Learning Focus:** Data Structures and Algorithms