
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // Step 1: Initialize fast and slow pointers
        ListNode* fast = head;
        ListNode* slow = head;

        // Step 2: Move fast pointer n steps ahead
        for (int i = 0; i < n; i++) {
            fast = fast->next;
        }

        // Step 3: If fast becomes NULL,
        // delete the first node
        if (fast == NULL) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        // Step 4: Move both pointers together
        // until fast reaches the last node
        while (fast->next != NULL) {

            fast = fast->next;
            slow = slow->next;
        }

        // Step 5: Store the node to be deleted
        ListNode* delNode = slow->next;

        // Step 6: Skip the node to be deleted
        slow->next = slow->next->next;

        // Step 7: Delete the removed node
        delete delNode;

        // Step 8: Return updated linked list
        return head;
    }
};