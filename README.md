# Numeric Pair Finder | DSA Mini Project

A C-based implementation of the **Two Sum Problem**, exploring two different approaches to finding a pair of numbers whose sum equals a given target.

## 📌 About the Project

Numeric Pair Finder is a Data Structures and Algorithms mini project developed as part of the DSA practical coursework.

The program takes an array of integers and a target value as input and identifies the indices of two distinct elements whose sum equals the target.

The project explores two approaches to solving this problem and compares their efficiency in terms of time and space complexity.

## ⚙️ Algorithms Used

### 1. Brute Force Approach
- Checks every possible pair of elements.
- Uses nested loops to find the required sum.
- Time Complexity: O(n²)
- Space Complexity: O(1)

### 2. Hash Table Approach
- Uses a hash table with linear probing for collision handling.
- Searches for the complement of each element.
- Uses a lookup-before-insert strategy to prevent an element from pairing with itself.
- Average Time Complexity: O(n)
- Space Complexity: O(n)

## 🛠️ Technologies Used

- **Language:** C
- **Concepts:** Arrays, Hash Tables, Linear Probing, Linear Search, Dynamic Memory Allocation
- **Compiler:** GCC

## 🧪 Test Cases

The implementation was tested with different inputs, including:

- Valid pairs
- Cases where no pair exists
- Duplicate elements
- Negative numbers
- Zero values
- Single-element arrays

## 📊 Key Learning Outcomes

- Understanding the practical use of hash tables.
- Implementing collision resolution using linear probing.
- Comparing time and space complexity.
- Working with dynamic memory allocation in C.
- Understanding the importance of algorithm optimization.

## 📂 Project Report

https://github.com/user-attachments/files/36418499/DSA_Mini_Project.pdf

## 👥 Contributors

- Shubham Priyadarshi
- Ankan Ghosh
- Swati Shukla
- Anamika Kumari

**Course:** Data Structures and Algorithms (PCC-CS301)  
**Academic Year:** 2026–2027  
**Institution:** Techno Main Salt Lake, Kolkata

---
*Developed as part of our second-year B.Tech Computer Science and Engineering coursework.*

## 🚀 How to Run

Make sure GCC is installed.

### Brute Force
```bash
gcc brute_force.c -o brute_force
./brute_force



