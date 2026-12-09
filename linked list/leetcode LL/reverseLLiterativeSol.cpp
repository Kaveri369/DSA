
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

        // Step 1: Initialize pointers
        ListNode* temp = head;
        ListNode* prev = NULL;

        // Step 2: Traverse the linked list
        while (temp != NULL) {

            // Store the next node
            ListNode* front = temp->next;

            // Reverse the link
            temp->next = prev;

            // Move prev one step forward
            prev = temp;

            // Move temp one step forward
            temp = front;
        }

        // Step 3: Return new head
        return prev;
    }
};
