# 🧮 High School C++ Scientific Calculator

Welcome to my very first C++ project! I built this console-based calculator back in high school when I was first learning the ropes of programming, logic structures, and the `<cmath>` library. 

It features a full text-based menu with 11 different options, bridging the gap between basic arithmetic and early scientific calculation.

---

## 🚀 Features

* **Basic Arithmetic:** Addition, subtraction, multiplication, and division.
* **Advanced Math:** Power functions ($x^y$), Modulus operations, and Square Roots[cite: 1].
* **Trigonometry:** Calculates Sine, Cosine, and Tangent using radians[cite: 1].
* **Error Handling:** Protects against math errors like dividing by zero[cite: 1], finding the modulus of zero[cite: 1], or calculating the square root of a negative number[cite: 1].
* **Continuous Execution:** Wrapped in a `do-while` loop so you can run multiple calculations until you explicitly choose to exit[cite: 1].

---

## 🛠️ Built With

* **Language:** C++
* **Libraries:** `<iostream>` (for terminal input/output)[cite: 1] and `<cmath>` (for advanced math functions)[cite: 1].
* **Concepts Used:** 
  * `switch-case` structures to route 11 different menu selections[cite: 1].
  * Data type handling using `int`, `float`, and `double`[cite: 1].
  * Functions to modularize the menu printing (`showMenu()`)[cite: 1].

---

## 📦 How to Run

To run this project locally, you will need a C++ compiler (like `g++`) installed on your system.

1. **Clone the repository:**
```bash
   git clone [https://github.com/YOUR_USERNAME/YOUR_REPOSITORY_NAME.git](https://github.com/YOUR_USERNAME/YOUR_REPOSITORY_NAME.git)
   cd YOUR_REPOSITORY_NAME
```
2. **Compile the code:**
```bash
  g++ main.cpp -o calculator
  (Note: If your file is named something else, replace main.cpp with your actual file name!)
```
3. **Run the executable:**

 **Windows:**
 ```bash
  calculator.exe
     ```
* **Mac/Linux:**
```bash
     ./calculator
     ```

---

## 📸 Example Usage

```text
Enter an option
1.Calculate the sum
2.Calculate the difference
3.Calculate the product
4.Calculate the quotient
5.Calculate the power
6.Calculate the sine
7.Calculate the cosine
8.Calculate the tangent
9.Calculate the modulus
10.Calculate the square root
11.Exit

Enter your choice: 5
Enter the base and exponent to calculate the power
2 3
2 raised to the power of 3 is 8
```
## 📝 Reflection & Fun Facts
**The Dev-C++ Nostalgia:** The code includes the classic comment /* run this program using the console pauser... */ which instantly throws me back to working in the Dev-C++ IDE during school hours[cite: 1]!

**An Easter Egg/Bug:** Looking back at my old code, I noticed a classic beginner mistake inside the do-while loop: I wrote showMenu; instead of showMenu();[cite: 1]. Because the parentheses are missing, the function doesn't actually re-print the menu inside the loop[cite: 1]. I’m leaving it exactly as I wrote it back then to preserve the authentic learning experience!

**Created during my high school years.**
