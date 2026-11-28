# Postfix to Infix Conversion

## Problem Statement

Given a string `s` that represents the **postfix form** of a valid mathematical expression, convert it into its equivalent **fully parenthesized infix expression** and return the resulting string.

The string consists of English alphabets as operands and the following operators:

`+`, `-`, `*`, `/`, `%`, `^`

### Examples

**Example 1:**

**Input:**
```text
s = "ab*c+"
```

**Output:**
```text
((a*b)+c)
```

**Explanation:**

The postfix expression `ab*c+` represents `(a*b)+c`. Therefore, its equivalent infix expression is `((a*b)+c)`.

**Example 2:**

**Input:**
```text
s = "abc/-"
```

**Output:**
```text
(a-(b/c))
```

**Explanation:**

The postfix expression `abc/-` represents `a-(b/c)`. Therefore, its equivalent infix expression is `(a-(b/c))`.

### Constraints

- `3 ≤ s.size() ≤ 10^4`
- `s` consists of English alphabets and the characters `+`, `-`, `*`, `/`, `%`, and `^`.
