# CMP2003 – Lab: Sorting Algorithms (Linked List & Arrays)

## 📌 Overview

In this lab, you will implement and analyze several **sorting-related algorithms** using **C++**.  
The focus is on **algorithmic thinking and pointer manipulation**, not advanced object-oriented programming.

You will work with:
- A **singly linked list** (implemented using pointers)
- **Array-based sorting**
- **Divide-and-conquer selection (Quickselect)**
- **Heap-based sorting**

This lab is designed to reinforce:
- Pointer traversal using `->`
- In-place sorting logic
- Understanding when full sorting is **not necessary**

---

## 🎯 Learning Objectives

By completing this lab, you will be able to:

- Implement **selection sort** on a singly linked list
- Implement **insertion sort** on an array
- Find the **k-th smallest element** without fully sorting a list
- Implement **heap sort** using a max heap
- Reason about **time complexity** and **data structure suitability**

---

## 🧩 Files in This Lab

| File | Description |
|----|----|
| `MainProgram.cpp` | Student implementation file (you write code here) |
| `test_sorting.cpp` | Automatic grading tests (Catch2) |
| `catch_amalgamated.hpp` | Catch2 testing framework (header) |
| `catch_amalgamated.cpp` | Catch2 implementation |
| `Makefile` | Build & test automation |
| `README.md` | This document |

---

## 🛠️ Compilation & Testing

### Build everything
```bash
make
```

### Run all tests
```bash
make test
```

### Run individual task tests
```bash
make task1   # Linked list selection sort
make task2   # Insertion sort
make task3   # Quickselect
make task4   # Heap sort
```

### Clean build files
```bash
make clean
```

---

## 📚 Tasks

### 🔹 Task 1 – Selection Sort on Singly Linked List

You are given a **singly linked list** implemented with pointers.

#### What you must do
Implement:
```cpp
void SinglyLinkedList::selectionSort();
```

#### Rules
- You **must NOT** convert the list to an array
- You **must traverse** the list using pointers (`Node*`, `->next`)
- You **should swap node data**, not nodes themselves

---

### 🔹 Task 2 – Insertion Sort on Array

You are given a standard integer array.

#### What you must do
Implement:
```cpp
void insertionSort(int arr[], int n);
```

---

### 🔹 Task 3 – k-th Smallest Element (Quickselect)

Instead of fully sorting a list, you will find the **k-th smallest element** using partition logic.

#### What you must do
Implement:
```cpp
int partition(vector<int>& v, int low, int high);
int kThSmallestItem(vector<int> v, int k);
```

#### Requirements
- `k` is **0-based**
- You **must throw** `std::out_of_range` if `k` is invalid
- You **must NOT fully sort** the vector

---

### 🔹 Task 4 – Heap Sort

You will implement **heap sort** using a **max heap**.

#### What you must do
Implement:
```cpp
void heapify(int arr[], int n, int i);
void heapSort(int arr[], int n);
```

---

## 🧪 Grading & Testing

- All grading is done via **automatic tests (Catch2)**
- Tests do **not** rely on printed output
- For the linked list, grading uses:
```cpp
std::vector<int> SinglyLinkedList::toVector() const;
```

⚠️ **Do not remove or modify `toVector()`**

---

## ❗ Important Rules

- ❌ Do NOT change function signatures
- ❌ Do NOT add global variables
- ❌ Do NOT remove provided methods
- ✅ You may add local variables inside functions
- ✅ Pointer usage (`Node*`, `->`) is required where applicable

---

## ⏱️ Time Complexity Summary

| Algorithm | Structure | Time Complexity |
|--------|---------|----------------|
| Selection Sort | Linked List | O(n²) |
| Insertion Sort | Array | O(n²) (Best: O(n)) |
| Quickselect | Array | O(n) average |
| Heap Sort | Array | O(n log n) |

---

## ✅ Submission Notes

- Submit **only** `MainProgram.cpp`
- Your code must compile with:
```bash
g++ -Wall --std=c++17
```
- Passing all tests = full credit

---

## 📌 Final Advice

> This lab is not about memorizing code.  
> It is about understanding **how algorithms interact with data structures**.

Good luck, and happy coding! 🚀
