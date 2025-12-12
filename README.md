## **Problem 1 — Calculator using Class**

### **Explanation (Easy Words):**

We create a class named `Calculator` which takes three inputs:

* `a` → first number (double)
* `b` → second number (double)
* `operation` → string (`+`, `-`, `*`, `/`)

Based on the operation given, the calculator returns the correct result.

---

## **Problem 2 — Generate Odd Number Series up to x**

### **Explanation:**

Whatever number `a` you enter, the program prints the first **a odd numbers**.

Example:

* Input: `4`
* Output: `1, 3, 5, 7`

Odd numbers always follow the pattern:

```
1, 3, 5, 7, 9 ...
```

Formula used:

```
odd = 2 * i + 1
```

---

## **Problem 3 — Odd Series but Stops at Nearest Lower Odd**

### **Explanation:**

If `a` is odd → print that many odd numbers.
If `a` is even → print odd numbers only **till a–1**.

Examples:

* Input: `2` → Even → prints only **1**
* Input: `4` → Even → prints **1, 3, 5**
* Input: `5` → Odd → prints **1, 3, 5, 7, 9**

Logic:

```
if a is even → use a - 1  
if a is odd → use a  
```

---

## **Problem 4 — Count multiples in a list**

### **Explanation:**

Given a list of numbers, the program counts how many of them are divisible by:

```
1,2,3,4,5,6,7,8,9
```

Example Input:

```
[1,2,8,9,12,46,76,82,15,20,30]
```

Output:

```
{1: 11, 2: 8, 3: 4, 4: 4, 5: 3, 6: 2, 7: 0, 8: 1, 9: 1}
```

Meaning:

* 11 numbers are divisible by 1
* 8 numbers are divisible by 2
* 4 numbers are divisible by 3
* ...and so on

---

## **Notes**

* All programs are written in **C++**.
* Each solution is kept **simple, clean, and beginner-friendly**.
* No extra comments inside code as per your instruction.
* The explanations here help you understand the logic easily.

