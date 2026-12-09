
#include <bits/stdc++.h>
using namespace std;

// Linked List Node Definition
struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        // Step 1: Base case
        // If list is empty or contains only one node
        if (head == NULL || head->next == NULL) {
            return head;
        }

        // Step 2: Recursively reverse the remaining linked list
        ListNode* newHead = reverseList(head->next);

        // Step 3: Store the next node
        ListNode* front = head->next;

        // Step 4: Reverse the link
        front->next = head;

        // Step 5: Make current node the last node
        head->next = NULL;

        // Step 6: Return the new head
        return newHead;
    }
};
