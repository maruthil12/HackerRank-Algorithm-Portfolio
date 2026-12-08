# HackerRank Algorithm Portfolio (C)

## Student & Profile Details
* **Student Name:** Maruthi L
* **Student ID / USN:** R25EF141
* **Program :** B.Tech in Computer Science and Engineering @ REVA University
* **HackerRank Profile:** https://www.hackerrank.com/profile/maruthil

## Introduction
This repository contains clean, well-commented C implementations and complexity analyses for five core algorithmic problems completed as part of my 3rd-semester coursework. Each problem is organized into its own directory (`01-Mini-Max-Sum` through `05-Mark-and-Toys`) with a `solution.c` file, focusing on overflow safety (`long long`), predictable control flow, and trade-offs between time complexity, auxiliary space, and total memory usage.

## Summary Table

| # | Problem Name | Folder | Approach / Technique | Time Complexity | Auxiliary Space |
| :- | :--- | :--- | :--- | :--- | :--- |
| 1 | Mini-Max Sum | `01-Mini-Max-Sum/solution.c` | Single pass for sum, min, and max (`long long`) | $O(N)$ | $O(1)$ |
| 2 | Birthday Cake Candles | `02-Birthday-Cake-Candles/solution.c` | Single pass tracking max height and count | $O(N)$ | $O(1)$ |
| 3 | Insertion Sort – Part 1 | `03-Insertion-Sort-Part-1/solution.c` | Right-shift elements greater than target & print steps | $O(N)$ (single step) | $O(1)$ |
| 4 | Binary Search | `04-Binary-Search/solution.c` | Iterative binary search on sorted array | $O(\log N)$ | $O(1)$ |
| 5 | Mark and Toys | `05-Mark-and-Toys/solution.c` | Sort prices (`qsort`) + greedy budget accumulation | $O(N \log N)$ | $O(\log N)$ avg stack |

## Problem Approaches & Complexity Analysis

### 1. Mini-Max Sum (`01-Mini-Max-Sum/solution.c`)
* **Approach:** Traverse the array once using `long long` to accumulate the total sum while tracking the minimum and maximum elements. Subtract the maximum element from the total sum to get the minimum 4-element sum, and subtract the minimum element from the total sum to get the maximum 4-element sum.
* **Time Complexity:** $O(N)$ — single linear pass over the input elements.
* **Space Complexity:** $O(1)$ auxiliary space; total memory is $O(N)$ including the stored input array.
* **Alternative Approach & Efficiency:** Sorting the array first takes $O(N \log N)$ time to sum the first and last $N - 1$ elements; computing total, min, and max in one pass avoids sorting overhead while using `long long` prevents 32-bit integer overflow.

### 2. Birthday Cake Candles (`02-Birthday-Cake-Candles/solution.c`)
* **Approach:** Scan the candle heights in a single pass. When a height exceeds the current maximum, update the maximum and reset the count to `1`; when a height equals the current maximum, increment the count.
* **Time Complexity:** $O(N)$ — visits each candle height once.
* **Space Complexity:** $O(1)$ auxiliary space (`max_height` and `count`); total memory is $O(N)$ including the input array.
* **Alternative Approach & Efficiency:** Sorting the array or running two separate passes (one for maximum, one for counting) does extra work; a single-pass counter finds the answer directly in one traversal.

### 3. Insertion Sort – Part 1 (`03-Insertion-Sort-Part-1/solution.c`)
* **Approach:** Store the rightmost element (`target`), iterate backward from the second-to-last index while elements exceed `target`, shift each larger element one position to the right and print the array after each shift, then place `target` into its sorted slot and print the final array.
* **Time Complexity:** $O(N)$ for this single-element insertion step (at most $N - 1$ shifts, printing $O(N)$ elements per step).
* **Space Complexity:** $O(1)$ auxiliary space for in-place shifting; total memory is $O(N)$ including the input array.
* **Alternative Approach & Efficiency:** Copying into a second buffer uses extra $O(N)$ space unnecessarily; shifting in place directly mirrors insertion sort's element movement.

### 4. Binary Search (`04-Binary-Search/solution.c`)
* **Approach:** Maintain `left = 0` and `right = n - 1` over a sorted ascending array. While `left <= right`, compute `mid = left + (right - left) / 2`, return `mid` if `arr[mid] == target`, narrow to the right half (`left = mid + 1`) if `arr[mid] < target`, or narrow to the left half (`right = mid - 1`) otherwise. Return `-1` if not found.
* **Time Complexity:** $O(\log N)$ in the worst and average cases ($O(1)$ best case on immediate middle match).
* **Space Complexity:** $O(1)$ auxiliary space for loop and index variables; total memory is $O(N)$ including the input array.
* **Alternative Approach & Efficiency:** Linear search takes $O(N)$ worst-case time, and recursive binary search uses $O(\log N)$ call-stack frames; iterative binary search achieves $O(\log N)$ time with $O(1)$ auxiliary space and safe midpoint calculation.

### 5. Mark and Toys (`05-Mark-and-Toys/solution.c`)
* **Approach:** Sort toy prices in ascending order using `qsort`, then iterate from cheapest to most expensive, adding each toy's price (using `long long`) to a running total while `spent + price <= k` and incrementing the count of affordable toys.
* **Time Complexity:** $O(N \log N)$ due to sorting with `qsort`, followed by an $O(N)$ scan.
* **Space Complexity:** $O(\log N)$ average auxiliary stack space used by `qsort`; total memory is $O(N)$ including the input array.
* **Alternative Approach & Efficiency:** Checking subsets without sorting takes $O(2^N)$ time; sorting ascending and greedily picking the cheapest toys first is guaranteed to maximize toy count under a fixed budget $k$ in $O(N \log N)$ time.
