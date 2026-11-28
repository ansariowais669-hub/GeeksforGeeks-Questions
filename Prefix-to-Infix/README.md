# Prefix to Infix Conversion

## Problem Statement

Given a string `s` representing a valid mathematical expression in **prefix notation**, convert it into its equivalent **fully parenthesized infix expression** and return the resulting string.

The string consists of uppercase and lowercase English letters as operands and the following operators:

`+`, `-`, `*`, `/`, `%`, `^`

### Examples

**Example 1:**

**Input:**
```text
s = "+A*BC"
```

**Output:**
```text
(A+(B*C))
```

**Explanation:**

The prefix expression starts with `+`, so the final operation is addition.

- Left operand = `A`
- Right subexpression = `*BC`, which converts to `(B*C)`

Combining them gives `(A+(B*C))`.

**Example 2:**

**Input:**
```text
s = "*-A/BC-/AKL"
```

**Output:**
```text
((A-(B/C))*((A/K)-L))
```

**Explanation:**

- Left subexpression `-A/BC` converts to `(A-(B/C))`.
- Right subexpression `-/AKL` converts to `((A/K)-L)`.

Combining both using `*` gives `((A-(B/C))*((A/K)-L))`.

### Constraints

- `1 ≤ s.size() ≤ 10^4`
- `s` consists of English alphabets and the characters `+`, `-`, `*`, `/`, `%`, and `^`.

---
