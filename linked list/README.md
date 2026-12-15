# 🔗 Linked List – Complete DSA Notes & Practice

<p align="center">
  <img src="https://img.shields.io/badge/Language-C++-blue?style=for-the-badge&logo=cplusplus" />
  <img src="https://img.shields.io/badge/Platform-LeetCode-orange?style=for-the-badge&logo=leetcode" />
  <img src="https://img.shields.io/badge/DSA-Striver%20A2Z-green?style=for-the-badge" />
</p>

<p align="center">
  <b>Master Linked Lists | Learn Patterns | Crack Coding Interviews 🚀</b>
</p>

---

## 📌 Table of Contents

- [Introduction](#-introduction)
- [Types of Linked List](#-types-of-linked-list)
- [Node Structure](#-node-structure)
- [Time Complexity](#-time-complexity)
- [Basic Operations](#-basic-operations)
- [Important Patterns](#-important-patterns)
- [LeetCode Problems](#-leetcode-practice)
- [Revision Checklist](#-revision-checklist)

---

## 📖 Introduction

A **Linked List** is a linear data structure where elements are stored in nodes.

Each node contains:

- **Data:** Stores the value.
- **Pointer:** Stores the address of the next node.

Unlike arrays, linked list nodes are not stored in contiguous memory locations.

### Visual Representation

```text
HEAD
 |
 v
[10 | •] -> [20 | •] -> [30 | NULL]
```

---

## 🔥 Types of Linked List

### 1. Singly Linked List

Each node points to the next node.

```text
10 -> 20 -> 30 -> NULL
```

### 2. Doubly Linked List

Each node contains previous and next pointers.

```text
NULL <- 10 <-> 20 <-> 30 -> NULL
```

### 3. Circular Linked List

The last node points back to the first node.

```text
       ┌────────────────┐
       ↓                |
10 -> 20 -> 30 ---------┘
```

### 4. Circular Doubly Linked List

Each node has previous and next pointers, and the first and last nodes are connected.

---

## 💻 Node Structure (C++)

```cpp
struct ListNode {
    int val;
    ListNode* next;

    // Default constructor
    ListNode() : val(0), next(nullptr) {}

    // Constructor with value
    ListNode(int x) : val(x), next(nullptr) {}

    // Constructor with value and next pointer
    ListNode(int x, ListNode* next)
        : val(x), next(next) {}
};
```

---

## ⏱️ Time Complexity

| Operation | Complexity |
|:---|:---:|
| Access | O(N) |
| Search | O(N) |
| Insertion at Head | O(1) |
| Insertion at Tail | O(N) |
| Deletion at Head | O(1) |
| Deletion at Tail | O(N) |
| Traversal | O(N) |

*Note: Insertion at tail can be O(1) if a tail pointer is maintained.*

---

## ⚙️ Basic Operations

### 1. Traversal

```cpp
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
}
```

### 2. Insertion at Head

```cpp
ListNode* insertAtHead(ListNode* head, int val) {
    ListNode* newNode = new ListNode(val);

    newNode->next = head;

    return newNode;
}
```

### 3. Insertion at Tail

```cpp
ListNode* insertAtTail(ListNode* head, int val) {
    ListNode* newNode = new ListNode(val);

    if (head == NULL)
        return newNode;

    ListNode* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}
```

### 4. Deletion at Head

```cpp
ListNode* deleteHead(ListNode* head) {
    if (head == NULL)
        return NULL;

    ListNode* temp = head;

    head = head->next;

    delete temp;

    return head;
}
```

---

## 🧠 Important Patterns

| Pattern | Purpose |
|:---|:---|
| Two Pointers | Traverse using two pointers |
| Slow & Fast Pointers | Find middle and detect cycles |
| Reversal | Reverse linked list |
| Dummy Node | Simplify insertion and deletion |
| Recursion | Solve linked list problems recursively |
| In-place Manipulation | Rearrange nodes without extra list |

---

## 🏆 LeetCode Practice

### 🟢 Easy Problems

| # | Problem | Practice |
|:---:|:---|:---:|
| 1 | Reverse Linked List (206) | [Solve](https://leetcode.com/problems/reverse-linked-list/) |
| 2 | Merge Two Sorted Lists (21) | [Solve](https://leetcode.com/problems/merge-two-sorted-lists/) |
| 3 | Linked List Cycle (141) | [Solve](https://leetcode.com/problems/linked-list-cycle/) |
| 4 | Middle of the Linked List (876) | [Solve](https://leetcode.com/problems/middle-of-the-linked-list/) |
| 5 | Remove Duplicates (83) | [Solve](https://leetcode.com/problems/remove-duplicates-from-sorted-list/) |
| 6 | Remove Linked List Elements (203) | [Solve](https://leetcode.com/problems/remove-linked-list-elements/) |

### 🟡 Medium Problems

| # | Problem | Practice |
|:---:|:---|:---:|
| 1 | Remove Nth Node From End (19) | [Solve](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) |
| 2 | Add Two Numbers (2) | [Solve](https://leetcode.com/problems/add-two-numbers/) |
| 3 | Swap Nodes in Pairs (24) | [Solve](https://leetcode.com/problems/swap-nodes-in-pairs/) |
| 
