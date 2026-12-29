# 💡 Bit Manipulation

Welcome to the **Bit Manipulation** section of my DSA journey using C!

## 📖 1. What is Bit Manipulation?

Before understanding Bit Manipulation, let's first understand what a **bit** is.

A computer represents and processes information using two digits:

- `0` – OFF
- `1` – ON

Each `0` or `1` is called a **bit**.

For example, the decimal number `5` is represented in binary as `101`.

```text
Decimal: 5
Binary:  101
```

**Bit Manipulation** is a technique used to work directly with these individual bits using special operators in programming.

## 🔢 2. Bitwise Operators in C

C provides six important bitwise operators.

### 1️⃣ Bitwise AND (`&`)

Compares two bits. The result is `1` only when both bits are `1`.

**Example:**

```text
  1 0 1
& 1 1 0
-------
  1 0 0
```

### 2️⃣ Bitwise OR (`|`)

The result is `1` when at least one of the two bits is `1`.

**Example:**

```text
  1 0 1
| 1 1 0
-------
  1 1 1
```

### 3️⃣ Bitwise XOR (`^`)

The result is `1` when the two bits are different.

**Example:**

```text
  1 0 1
^ 1 1 0
-------
  0 1 1
```

### 4️⃣ Bitwise NOT (`~`)

Reverses every bit:

- `0` becomes `1`.
- `1` becomes `0`.

**Example (8-bit illustration):**

```text
  00000101
~
  11111010
```

Note: C performs this operation on the entire integer representation, not just the 8 bits shown above.

### 5️⃣ Left Shift (`<<`)

Moves all bits towards the left by the specified number of positions. Zeros enter from the right.

**Example:**

```text
Before: 00000101  (5)
After:  00001010  (10)

5 << 1 = 10
```

For positive integers, this is equivalent to multiplying by 2 when the result is representable.

### 6️⃣ Right Shift (`>>`)

Moves bits towards the right. For positive integers, zeros enter from the left.

**Example:**

```text
Before: 00001010  (10)
After:  00000101  (5)

10 >> 1 = 5
```

For positive integers, this is equivalent to integer division by 2.

## 🧩 3. Problems Solved

| No. | Problem | Platform |
|---|---|---|
| 1 | Number of 1 Bits | LeetCode 191 |

## 🔍 4. What I Learned

- Understanding binary number representation.
- Learning how bitwise operators work.
- Understanding left shift and right shift operations.
- Counting the number of set bits in an integer.
- Applying bit manipulation to solve programming problems.

## 💻 5. Programming Language

- C

## 🎯 6. Learning Goals

- Build a strong understanding of binary numbers.
- Improve logical thinking and problem-solving skills.
- Learn how to use bitwise operators effectively.
- Solve problems independently using C.
- Explain solutions in a beginner-friendly way.

---

**🚀 Learn. Solve. Understand. Share.**