/************************************************************
 CMP2003 – Catch2 Grading Tests (Sorting Lab)

 Tests:
  - Task 1: SinglyLinkedList::selectionSort()
  - Task 2: insertionSort(int[], int)
  - Task 3: kThSmallestItem(vector<int>, int)
  - Task 4: heapSort(int[], int)

 Assumptions about student MainProgram.cpp:
  - class SinglyLinkedList with:
      void insertEnd(int);
      void selectionSort();
      std::vector<int> toVector() const;   // REQUIRED for robust grading
  - global functions:
      void insertionSort(int arr[], int n);
      int  kThSmallestItem(std::vector<int> v, int k);  // must throw out_of_range on invalid k
      void heapSort(int arr[], int n);

 Notes:
  - We include MainProgram.cpp directly (single TU style).
  - Catch2 main is provided by catch_amalgamated.cpp in your build.
************************************************************/

#define CATCH_CONFIG_RUNNER
#include "catch_amalgamated.hpp"
#include "MainProgram.cpp"

#include <algorithm>
#include <vector>
#include <stdexcept>

// --------------------------- helpers ---------------------------

static bool isNonDecreasing(const std::vector<int>& v) {
    for (size_t i = 1; i < v.size(); i++) {
        if (v[i] < v[i - 1]) return false;
    }
    return true;
}

static std::vector<int> asVec(const int* arr, int n) {
    return std::vector<int>(arr, arr + n);
}

// --------------------------- Task 1 ---------------------------

TEST_CASE("Task 1: selectionSort() sorts a linked list (basic)", "[task1][linkedlist][selection]") {
    SinglyLinkedList L;
    int data[] = {5, 2, 9, 1, 3};
    for (int x : data) L.insertEnd(x);

    L.selectionSort();

    auto got = L.toVector();
    REQUIRE(got.size() == 5);
    REQUIRE(isNonDecreasing(got));
    REQUIRE(got == std::vector<int>({1, 2, 3, 5, 9}));
}

TEST_CASE("Task 1: selectionSort() handles duplicates and negatives", "[task1][linkedlist][selection]") {
    SinglyLinkedList L;
    int data[] = {0, -1, 5, 5, -1, 2};
    for (int x : data) L.insertEnd(x);

    L.selectionSort();

    auto got = L.toVector();
    REQUIRE(got.size() == 6);
    REQUIRE(isNonDecreasing(got));
    REQUIRE(got == std::vector<int>({-1, -1, 0, 2, 5, 5}));
}

// --------------------------- Task 2 ---------------------------

TEST_CASE("Task 2: insertionSort sorts array (already sorted)", "[task2][array][insertion]") {
    int arr[] = {1, 2, 3, 4, 5};
    insertionSort(arr, 5);
    REQUIRE(asVec(arr, 5) == std::vector<int>({1, 2, 3, 4, 5}));
}

TEST_CASE("Task 2: insertionSort sorts array (reverse order)", "[task2][array][insertion]") {
    int arr[] = {9, 7, 5, 3, 1};
    insertionSort(arr, 5);
    REQUIRE(asVec(arr, 5) == std::vector<int>({1, 3, 5, 7, 9}));
}

TEST_CASE("Task 2: insertionSort handles duplicates", "[task2][array][insertion]") {
    int arr[] = {4, 2, 2, 9, 1, 4};
    insertionSort(arr, 6);
    REQUIRE(asVec(arr, 6) == std::vector<int>({1, 2, 2, 4, 4, 9}));
}

// --------------------------- Task 3 ---------------------------

TEST_CASE("Task 3: kThSmallestItem returns correct k-th smallest (0-based)", "[task3][quickselect]") {
    std::vector<int> v = {10, 4, 6, 2, 8, 1}; // sorted: 1,2,4,6,8,10
    REQUIRE(kThSmallestItem(v, 0) == 1);
    REQUIRE(kThSmallestItem(v, 1) == 2);
    REQUIRE(kThSmallestItem(v, 2) == 4);
    REQUIRE(kThSmallestItem(v, 3) == 6);
    REQUIRE(kThSmallestItem(v, 4) == 8);
    REQUIRE(kThSmallestItem(v, 5) == 10);
}

TEST_CASE("Task 3: kThSmallestItem handles duplicates", "[task3][quickselect]") {
    std::vector<int> v = {5, 1, 5, 3, 3, 2}; // sorted: 1,2,3,3,5,5
    REQUIRE(kThSmallestItem(v, 0) == 1);
    REQUIRE(kThSmallestItem(v, 2) == 3);
    REQUIRE(kThSmallestItem(v, 3) == 3);
    REQUIRE(kThSmallestItem(v, 5) == 5);
}

TEST_CASE("Task 3: kThSmallestItem throws on invalid k", "[task3][quickselect]") {
    std::vector<int> v = {7, 6, 5};
    REQUIRE_THROWS_AS(kThSmallestItem(v, -1), std::out_of_range);
    REQUIRE_THROWS_AS(kThSmallestItem(v, 3), std::out_of_range);
}

// --------------------------- Task 4 ---------------------------

TEST_CASE("Task 4: heapSort sorts array (basic)", "[task4][heap]") {
    int arr[] = {12, 3, 17, 8, 34, 25, 1};
    heapSort(arr, 7);
    REQUIRE(asVec(arr, 7) == std::vector<int>({1, 3, 8, 12, 17, 25, 34}));
}

TEST_CASE("Task 4: heapSort handles duplicates and negatives", "[task4][heap]") {
    int arr[] = {0, -10, 5, 5, -10, 2};
    heapSort(arr, 6);
    REQUIRE(asVec(arr, 6) == std::vector<int>({-10, -10, 0, 2, 5, 5}));
}

TEST_CASE("Task 4: heapSort on size 0/1 does not crash", "[task4][heap]") {
    int a0[1] = {42};
    heapSort(a0, 0);
    REQUIRE(asVec(a0, 1) == std::vector<int>({42}));

    int a1[1] = {7};
    heapSort(a1, 1);
    REQUIRE(asVec(a1, 1) == std::vector<int>({7}));
}
