
# Linked List – DSA Notes (C++)

## 1. Introduction

A Linked List is a linear data structure in which elements are stored in nodes.

Each node contains:
- Data (value)
- Pointer to the next node

Unlike arrays, linked list elements are not stored in contiguous memory locations.

## 2. Types of Linked List

1. Singly Linked List
2. Doubly Linked List
3. Circular Linked List
4. Circular Doubly Linked List

## 3. Structure of a Node

```cpp
struct ListNode {
    int val;
    ListNode* next;

    ListNode() : val(0), next(nullptr) {}

    ListNode(int x) : val(x), next(nullptr) {}

    ListNode(int x, ListNode* next)
        : val(x), next(next) {}
};
```

## 4. Important Terminology

- Head: First node of linked list.
- Tail: Last node of linked list.
- Next: Pointer to the next node.
- NULL / nullptr: Indicates the end of a linked list.
- Traversal: Visiting each node one by one.

## 5. Types of Linked List

### A. Singly Linked List

Each node points to the next node.

```text
10 -> 20 -> 30 -> NULL
```

### B. Doubly Linked List

Each node contains pointers to both previous and next nodes.

```text
NULL <- 10 <-> 20 <-> 30 -> NULL
```

### C. Circular Linked List

The last node points back to the first node.

```text
10 -> 20 -> 30
^           |
|___________|
```

## 6. Time Complexity

| Operation | Time Complexity |
|-----------|-----------------|
| Access | O(N) |
| Search | O(N) |
| Insertion at Head | O(1) |
| Insertion at Tail | O(N)* |
| Deletion at Head | O(1) |
| Deletion at Tail | O(N) |
| Traversal | O(N) |

*Insertion at tail is O(1) if a tail pointer is maintained.

## 7. Basic Linked List Operations

### 1. Traversal

```cpp
void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
}
```

### 2. Insertion at Beginning

```cpp
ListNode* insertAtHead(ListNode* head, int val) {
    ListNode* newNode = new ListNode(val);
    newNode->next = head;
    return newNode;
}
```

### 3. Insertion at End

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

### 4. Deletion at Beginning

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

## 8. Important C++ Concepts

### Pointer Declaration

```cpp
ListNode* temp = head;
```

Creates a pointer that points to the head node.

### Moving to Next Node

```cpp
temp = temp->next;
```

Moves the pointer to the next node.

### Accessing Node Value

```cpp
temp->val;
```

Accesses the value stored in the current node.

### Checking NULL

```cpp
if (head == NULL)
```

Checks whether the linked list is empty.

### Connecting Nodes

```cpp
temp->next = newNode;
```

Connects the current node to another node.

## 9. Important LeetCode Problems

### Easy

- [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/)
- [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)
- [141. Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/)
- [876. Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/)
- [83. Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list/)
- [203. Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/)

### Medium

- [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)
- [2. Add Two Numbers](https://leetcode.com/problems/add-two-numbers/)
- [24. Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/)
- [142. Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/)
- [143. Reorder List](https://leetcode.com/problems/reorder-list/)
- [148. Sort List](https://leetcode.com/problems/sort-list/)
- [61. Rotate List](https://leetcode.com/problems/rotate-list/)

### Hard

- [25. Reverse Nodes in K-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/)
- [23. Merge K Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/)
- [138. Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/)

## 10. Important Patterns

1. Slow and Fast Pointer
2. Reversing Linked List
3. Dummy Node Technique
4. Two Pointer Technique
5. Merge Two Sorted Lists
6. Cycle Detection (Floyd's Algorithm)
7. Finding Middle Node
8. Recursion
9. In-place Pointer Manipulation

## 11. Important Interview Tips

- Always check whether the head is NULL.
- Handle single-node linked lists.
- Be careful while changing pointers.
- Save the next pointer before disconnecting a node.
- Understand the difference between `temp`, `head`, and `next`.
- Practice pointer manipulation without creating extra nodes.
- Draw linked lists while solving pointer-based problems.

## 12. Revision Checklist

- [ ] Understand linked list structure.
- [ ] Understand all types of linked lists.
- [ ] Learn insertion and deletion.
- [ ] Practice traversal.
- [ ] Reverse a linked list.
- [ ] Find the middle node.
- [ ] Detect a cycle.
- [ ] Merge two sorted lists.
- [ ] Solve easy problems.
- [ ] Solve medium problems.
- [ ] Practice hard problems.

---

**Goal:** Master Linked Lists for DSA interviews and product-based company placements.

**Language:** C++

**Practice Platform:** LeetCode

**DSA Roadmap:** Striver A2Z
